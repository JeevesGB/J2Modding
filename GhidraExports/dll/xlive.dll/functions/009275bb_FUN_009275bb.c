// FUN_009275bb at 009275bb

undefined4
FUN_009275bb(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,int param_10
            ,undefined4 param_11)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 4) == '\0') {
    uVar1 = 0x8000ffff;
  }
  else if ((param_2 == 0) || (param_5 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00926a60();
    iVar2 = FUN_00926a97(uVar1);
    FUN_00926ed1(iVar2 + param_10 * 8,uVar1);
    uVar1 = FUN_00926bf4(param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                         *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14));
  }
  return uVar1;
}

