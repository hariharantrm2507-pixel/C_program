int hammingDistance(int x, int y) {
    int xorVal = x ^ y;
    int distance = 0;
    
    while (xorVal > 0) {
        xorVal &= (xorVal - 1);
        distance++;
    }
    
    return distance;
}
