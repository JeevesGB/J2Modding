// FUN_0087cd59 at 0087cd59

int __thiscall FUN_0087cd59(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_1;
  if (*param_2 != 2000) {
    *(undefined4 *)(param_1 + 0x58) = 1;
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x3e9);
LAB_0087ce1b:
    iVar2 = 0;
    goto LAB_0087ce1d;
  }
  iVar2 = 0;
  param_2 = (int *)0x0;
  iVar1 = Ordinal_651(*(undefined4 *)(param_1 + 0xb910),0,&param_2,&local_8);
  if (iVar1 == 0) goto LAB_0087ce1d;
  if ((param_2 == (int *)0x2000002) || (param_2 == (int *)0x4000001)) {
LAB_0087cdec:
    iVar2 = FUN_0087c049();
  }
  else {
    if (param_2 != (int *)0x4000003) {
      if (param_2 == (int *)0x82000004) goto LAB_0087cdec;
      if ((param_2 < 0x84000004) || (0x84000006 < param_2)) goto LAB_0087ce1b;
    }
    FUN_0087c198();
    iVar2 = FUN_0087c049();
    FUN_0087c13f();
    if (iVar2 < 0) goto LAB_0087ce1d;
    if (param_2 == (int *)0x84000006) {
      iVar2 = FUN_0087c860();
    }
  }
  if (-1 < iVar2) {
    FUN_005091af(0x84000008,0);
  }
LAB_0087ce1d:
  *param_3 = 1;
  return iVar2;
}

