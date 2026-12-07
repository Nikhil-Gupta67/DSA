// number of steps to reduce a number to zero
class solution
{
public:
    int numberofsteps(int num)
    {
        int steps = 0;
        while (num > 0)
        {
            if (num % 2 == 0)
            {
                num /= 2;
            }
            else
            {
                num -= 1;
            }
            steps++;
        }
        return steps;
    }
};