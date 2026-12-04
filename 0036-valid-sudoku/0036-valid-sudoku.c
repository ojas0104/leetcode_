bool isValidSudoku(char** board, int boardSize, int* boardColSize) {

    for (int i = 0; i < boardSize; i++) {
        for (int j = 0; j < boardSize; j++) {

            // Ignore empty cells
            if (board[i][j] == '.') {
                continue;
            }

            // Convert current character to integer
            int t = board[i][j] - '0';

            int a = i;
            int b = j;

            // Check row and column
            for (int k = 0; k < boardSize; k++) {

                // Check column
                if (k != i && board[k][j] != '.' &&
                    board[k][j] - '0' == t) {
                    return false;
                }

                // Check row
                if (k != j && board[i][k] != '.' &&
                    board[i][k] - '0' == t) {
                    return false;
                }
            }

            // Check 3x3 box

            if (a < 3 && b < 3) {

                for (int n = 0; n < 3; n++) {
                    for (int m = 0; m < 3; m++) {

                        if ((n != a || m != b) &&
                            board[n][m] != '.' &&
                            board[n][m] - '0' == t) {
                            return false;
                        }
                    }
                }
            }

            else if (a < 6 && b < 3) {

                for (int n = 3; n < 6; n++) {
                    for (int m = 0; m < 3; m++) {

                        if ((n != a || m != b) &&
                            board[n][m] != '.' &&
                            board[n][m] - '0' == t) {
                            return false;
                        }
                    }
                }
            }

            else if (a < 9 && b < 3) {

                for (int n = 6; n < 9; n++) {
                    for (int m = 0; m < 3; m++) {

                        if ((n != a || m != b) &&
                            board[n][m] != '.' &&
                            board[n][m] - '0' == t) {
                            return false;
                        }
                    }
                }
            }

            else if (a < 3 && b < 6) {

                for (int n = 0; n < 3; n++) {
                    for (int m = 3; m < 6; m++) {

                        if ((n != a || m != b) &&
                            board[n][m] != '.' &&
                            board[n][m] - '0' == t) {
                            return false;
                        }
                    }
                }
            }

            else if (a < 6 && b < 6) {

                for (int n = 3; n < 6; n++) {
                    for (int m = 3; m < 6; m++) {

                        if ((n != a || m != b) &&
                            board[n][m] != '.' &&
                            board[n][m] - '0' == t) {
                            return false;
                        }
                    }
                }
            }

            else if (a < 9 && b < 6) {

                for (int n = 6; n < 9; n++) {
                    for (int m = 3; m < 6; m++) {

                        if ((n != a || m != b) &&
                            board[n][m] != '.' &&
                            board[n][m] - '0' == t) {
                            return false;
                        }
                    }
                }
            }

            else if (a < 3 && b >= 6) {

                for (int n = 0; n < 3; n++) {
                    for (int m = 6; m < 9; m++) {

                        if ((n != a || m != b) &&
                            board[n][m] != '.' &&
                            board[n][m] - '0' == t) {
                            return false;
                        }
                    }
                }
            }

            else if (a < 6 && b >= 6) {

                for (int n = 3; n < 6; n++) {
                    for (int m = 6; m < 9; m++) {

                        if ((n != a || m != b) &&
                            board[n][m] != '.' &&
                            board[n][m] - '0' == t) {
                            return false;
                        }
                    }
                }
            }

            else if (a < 9 && b >= 6) {

                for (int n = 6; n < 9; n++) {
                    for (int m = 6; m < 9; m++) {

                        if ((n != a || m != b) &&
                            board[n][m] != '.' &&
                            board[n][m] - '0' == t) {
                            return false;
                        }
                    }
                }
            }
        }
    }

    return true;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna