// FUN_004f157a at 004f157a

int __thiscall
FUN_004f157a(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  if ((*param_1 == 0) || (param_1[2] == 0)) {
    return -0x7ffb44ec;
  }
  if (param_1[0x17] == 0) {
    param_1[0x17] = param_1[99];
  }
  if (param_1[0x17] == 0) {
    iVar1 = -0x7ffb44df;
    goto LAB_004f163b;
  }
  iVar1 = FUN_004f27c4();
  if (((iVar1 < 0) || (iVar1 = FUN_004f27c4(), iVar1 < 0)) || (iVar1 = FUN_004f27c4(), iVar1 < 0))
  goto LAB_004f163b;
  if ((param_2 & 4) == 0) {
    if ((param_2 & 0x40) != 0) {
      iVar1 = FUN_004f39e0(param_2,param_4,param_5);
      goto LAB_004f1615;
    }
  }
  else {
    iVar1 = FUN_004f3855(param_2,param_3,param_4,param_5);
LAB_004f1615:
    if (iVar1 < 0) goto LAB_004f163b;
  }
  if ((((param_2 & 0x10) == 0) || (iVar1 = FUN_004f2dbe(), -1 < iVar1)) && ((param_2 & 0x20) != 0))
  {
    iVar1 = FUN_004f2e57();
  }
LAB_004f163b:
  FUN_004f2806();
  FUN_004f2806();
  FUN_004f2806();
  return iVar1;
}

