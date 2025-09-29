/*
** EPITECH PROJECT, 2025
** projet
** File description:
** description
*/


int my_compute_factorial_rec(int nb)
{
  if(nb== 0|| nb == 1)
      return 1;
      
   else
	
     return nb*my_compute_factorial_rec(nb-1);
}

int main()
{
  int x=my_compute_factorial_rec(5);
}
