// FUN_0049a0fd at 0049a0fd

void FUN_0049a0fd(undefined4 param_1,undefined *param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  
  while( true ) {
    iVar1 = (*(code *)param_2)();
    if (iVar1 == 0) break;
    *in_EAX = in_EAX[-1];
    in_EAX = in_EAX + -1;
  }
  *in_EAX = param_1;
  return;
}

