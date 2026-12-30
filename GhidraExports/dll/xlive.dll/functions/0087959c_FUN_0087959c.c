// FUN_0087959c at 0087959c

int __thiscall FUN_0087959c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xc))(param_2,param_3);
  if (-1 < iVar1) {
    iVar1 = FUN_0087935f();
    if (((-1 < iVar1) && ((undefined4 *)param_1[0x1a] != (undefined4 *)0x0)) && (param_1[0x1b] != 0)
       ) {
      FUN_00879235(*(undefined4 *)param_1[0x1a]);
    }
  }
  return iVar1;
}

