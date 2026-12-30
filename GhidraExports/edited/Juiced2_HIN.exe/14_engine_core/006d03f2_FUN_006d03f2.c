// FUN_006d03f2 at 006d03f2

int FUN_006d03f2(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_3;
  if (param_3 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    iVar2 = FUN_006d0c05(param_1,param_2,&param_3);
    if (iVar2 < 0) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = param_3;
    }
  }
  return iVar2;
}

