// FUN_00925b6f at 00925b6f

undefined4 FUN_00925b6f(int param_1)

{
  undefined4 *in_stack_00000014;
  
  *in_stack_00000014 = *(undefined4 *)(param_1 + 4);
  in_stack_00000014[1] = *(undefined4 *)(param_1 + 8);
  return 0;
}

