// FUN_00930226 at 00930226

undefined4 FUN_00930226(int *param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_3 == (uint *)0x0)) {
    uVar2 = 0x80000006;
  }
  else {
    iVar1 = FUN_00932636(*param_1 + 0x130,param_2);
    *param_3 = (uint)(iVar1 != 0);
    uVar2 = 0;
  }
  return uVar2;
}

