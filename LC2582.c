int passThePillow(int n, int time) {
    int chunks = time / (n - 1);
    int extraTime = time % (n - 1);
    
    if (chunks % 2 == 0) {
        return 1 + extraTime;
    } else {
        return n - extraTime;
    }
}
