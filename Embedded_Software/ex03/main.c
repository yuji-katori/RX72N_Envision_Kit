int func(int *pa)
{
    return pa[0]+pa[1];
}

long long a, b;
int c = 0x5566EEFF, d = 0x77889900;

long long sub(long long x, long long y, int z, int v)
{
int w[] = { 0x1122AABB,0x3344CCDD };

    return x + y + z + y + func( w );
}

void main(void)
{
    sub( a, b, c, d );
}