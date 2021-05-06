char **player_action(char **map, int move, int player)
{
    if (player == 1)
	for (int i = y_max; i > 0; --i) {
	    if (map[i][move] == '.') {
		map[i][move] = 'X';
		break;
	    }
	}
    if (player == 2)
	for (int i = y_max; i > 0; --i) {
	    if (map[i][move] == '.') {
		map[i][move] = 'O';
		break;
	    }
	}
}
