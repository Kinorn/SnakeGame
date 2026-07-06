#include "Game.h"

void Game::Run()
{
    running = true;
    food.GeneratePos();
    while(running)
    {
        UpdateBoard();
        if(running)
        {
            Draw();
            HandleInput();
            Update();
        }
    }
}

void Game::UpdateBoard()
{
    ClearBoard();
    board[food.position.y][food.position.x] = GameStats::foodChar;
    PlaceSnake();
}

void Game::Update()
{
    if(snake.body[0] == food.position)
    {
        snake.Grow();
        SpawnFood();
    } 
    else
    {
        snake.Move();
    }

    if(snake.CheckCollision())
    {
        running = false;
    }
}

void Game::Draw()
{
    for (size_t i{0}; i < GameStats::height + 2; ++i)
    {
        if(i == 0 || (i % 3) == 0 || i == GameStats::height + 1)
        {
            std::cout<<GameStats::borderChar;
        }else
        {
            std::cout<<' ';
        }

        for (size_t j{0}; j < GameStats::width; ++j)
        {
            if(i == 0 || i == (GameStats::height + 1))
            {
                std::cout<<GameStats::borderChar;
            } else {
                std::cout<<board[i-1][j];
            }
        }

        if(i == 0 || (i % 3) == 0 || i == GameStats::height + 1)
        {
            std::cout<<GameStats::borderChar;
        }else {
            std::cout<<' ';
        }

        std::cout<<'\n';
    }
}

void Game::HandleInput()
{
    char move;

    if(std::cin>>move)
    {
        move = static_cast<char>(std::toupper
                            (static_cast<unsigned char>(move)));

        switch (move)
        {
        case 'W':
            snake.ChangeDirection(0, 1);
            break;

        case 'S':
            snake.ChangeDirection(0, -1);
            break;
        
        case 'D':
            snake.ChangeDirection(1, 0);
            break;

        case 'A':
            snake.ChangeDirection(-1, 0);
            break;

        case 'J':
            running = false;
            break;
        default:
            break;
        }
    }

    ClearInput();
}

void Game::ClearInput()
{
    if (std::cin.fail()) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    } else {
        if (std::cin.peek() == '\n') {
            std::cin.get();
        }
    }
}

void Game::ClearBoard()
{
    for (auto& row : board)
    {
        row.fill(' ');
    }
}

void Game::PlaceSnake()
{
    for (auto bodypart = snake.body.begin();
                 bodypart != snake.body.end(); ++bodypart)
    {
        if(bodypart == snake.body.begin())
        {
            CheckHead(*bodypart);
        }
        else
        {
            board[bodypart->y][bodypart->x] = GameStats::snakeBodyChar;
        }
    }
}

void Game::CheckHead(const Point& head)
{
    if(head.x < 0 || head.x >= GameStats::width)
    {
        running = false;
    }
    else if (head.y < 0 || head.y >= GameStats::height)
    {
        running = false;

    }
    else
    {
        board[head.y][head.x] = GameStats::snakeHeadChar;
    }
}

void Game::SpawnFood()
{
    bool successfulGen {false};

    while (!successfulGen)
    {
        successfulGen = true; 
        
        food.GeneratePos();

        for (auto& bodypart : snake.body)
        {
            if(food.position == bodypart)
            {
                successfulGen = false;
                break;
            }
        }
    }
}