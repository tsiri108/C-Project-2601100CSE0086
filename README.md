# Movie Watchlist & Recommendation Filter

## Repository: c-project-2601100CSE0086

A menu-driven C program for managing a personal movie watchlist, tracking watched status, updating ratings, filtering recommendations, and computing average ratings.

## What the Project Does

* **Add movies:** Stores movie title, genre, runtime (in minutes), rating (0.0-10.0), and watched status. Checks for duplicate titles and invalid inputs.
* **Mark movies as watched:** Searches by movie name and updates its status to watched.
* **Update movies:** Updates the rating of an existing movie.
* **Recommend unwatched movies:** Filters unwatched movies by preferred genre or maximum runtime limit.
* **Compute average rating:** Calculates the average rating of all rated movies.
* **Display all movies:** Prints all saved movies in a table format.

## How to Compile and Run

```bash
gcc Movie_watchlist.c -o p7.exe
./p7.exe
```

## Sample Input and Output

    ==== Movie Management System ====
    1. Add movies
    2. Mark movies as watched
    3. Update movies
    4. Recommend unwatched movies
    5. Compute Average on ratings of movie
    6. Display all movies
    7. Exit
    Enter your choice: 1
    Enter the movie name: Inception
    Enter the genre of movie: Sci-Fi
    Enter the runtime of movie(minutes): 148
    Enter the rating of the movie(0.0-10.0, enter 0 if unrated): 8.8
    Movie added successfully!

    ==== Movie Management System ====
    1. Add movies
    2. Mark movies as watched
    3. Update movies
    4. Recommend unwatched movies
    5. Compute Average on rating of movie
    6. Display all movies
    7. Exit
    Enter your choice: 1
    Enter the movie name: Dune 2
    Enter the genre of movie: Sci-Fi
    Enter the runtime of movie(minutes): 166
    Enter the rating of the movie(0.0-10.0, enter 0 if unrated): 0
    Movie added successfully!

    ==== Movie Management System ====
    1. Add movies
    2. Mark movies as watched
    3. Update movies
    4. Recommend unwatched movies
    5. Compute Average on rating of movie
    6. Display all movies
    7. Exit
    Enter your choice: 2
    Enter the movie name: Inception
    Movie marked as watched successfully

    ==== Movie Management System ====
    1. Add movies
    2. Mark movies as watched
    3. Update movies
    4. Recommend unwatched movies
    5. Compute Average on rating of movie
    6. Display all movies
    7. Exit
    Enter your choice: 3
    Enter the movie name: Dune 2
    Enter the updated rating(0.0-10.0, enter 0 if unrated): 9.1
    Rating of the movie is updated successfully!

    ==== Movie Management System ====
    1. Add movies
    2. Mark movies as watched
    3. Update movies
    4. Recommend unwatched movies
    5. Compute Average on rating of movie
    6. Display all movies
    7. Exit
    Enter your choice: 4
    Filter by:
    1. Preferred genre
    2. Maximum Runtime
    Enter your filter choice: 1
    Enter preferred genre: Sci-Fi

    Title      Genre      Runtime    Rating
    Dune 2     Sci-Fi     166        9.1

    ==== Movie Management System ====
    1. Add movies
    2. Mark movies as watched
    3. Update movies
    4. Recommend unwatched movies
    5. Compute Average on rating of movie
    6. Display all movies
    7. Exit
    Enter your choice: 5
    Average rating of rated movies: 8.95

    ==== Movie Management System ====
    1. Add movies
    2. Mark movies as watched
    3. Update movies
    4. Recommend unwatched movies
    5. Compute Average on rating of movie
    6. Display all movies
    7. Exit
    Enter your choice: 6

    No.   Title       Genre      Runtime    Rating     Status
    1     Inception   Sci-Fi     148        8.8        Watched
    2     Dune 2      Sci-Fi     166        9.1        Unwatched

    ==== Movie Management System ====
    1. Add movies
    2. Mark movies as watched
    3. Update movies
    4. Recommend unwatched movies
    5. Compute Average on rating of movie
    6. Display all movies
    7. Exit
    Enter your choice: 7
    Exiting the program... Thank you
