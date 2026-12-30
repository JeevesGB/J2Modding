// FUN_009278d4 at 009278d4

int FUN_009278d4(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 local_34;
  undefined2 local_32;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined2 local_24;
  undefined2 local_22;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined2 local_c;
  undefined2 local_a;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  local_1c = 0;
  local_1a = 0;
  local_14 = 0;
  local_12 = 0xc;
  local_c = 0xff;
  local_24 = 0xff;
  local_a = 0;
  local_34 = 0;
  local_32 = 0;
  local_2c = 0;
  local_22 = 0;
  local_18 = 2;
  local_17 = 0;
  local_16 = 0;
  local_15 = 0;
  local_10 = 1;
  local_f = 0;
  local_e = 5;
  local_d = 0;
  local_8 = 0x11;
  local_7 = 0;
  local_6 = 0;
  local_5 = 0;
  local_30 = 1;
  local_2f = 0;
  local_2e = 0;
  local_2d = 0;
  local_2a = 8;
  local_28 = 1;
  local_27 = 0;
  local_26 = 5;
  local_25 = 0;
  local_20 = 0x11;
  local_1f = 0;
  local_1e = 0;
  local_1d = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 8))(param_1);
  iVar2 = (**(code **)(*piVar1 + 0x158))(piVar1,&local_1c,&DAT_00ab60dc);
  if (-1 < iVar2) {
    piVar1 = (int *)(**(code **)(*param_1 + 8))(param_1);
    iVar2 = (**(code **)(*piVar1 + 0x158))(piVar1,&local_34,&DAT_00ab60cc);
    if ((((-1 < iVar2) &&
         (iVar2 = (**(code **)(*param_1 + 0x58))(param_1,&DAT_00456598,&DAT_00ab60d8), -1 < iVar2))
        && (iVar2 = (**(code **)(*param_1 + 0x58))(param_1,&DAT_00456470,&DAT_00ab60d0), -1 < iVar2)
        ) && (iVar2 = (**(code **)(*param_1 + 0x5c))(param_1,&DAT_004563c8,&DAT_00ab60d4),
             -1 < iVar2)) {
      return iVar2;
    }
  }
  if (DAT_00ab60d0 != (int *)0x0) {
    (**(code **)(*DAT_00ab60d0 + 8))(DAT_00ab60d0);
    DAT_00ab60d0 = (int *)0x0;
  }
  if (DAT_00ab60cc != (int *)0x0) {
    (**(code **)(*DAT_00ab60cc + 8))(DAT_00ab60cc);
    DAT_00ab60cc = (int *)0x0;
  }
  if (DAT_00ab60d8 != (int *)0x0) {
    (**(code **)(*DAT_00ab60d8 + 8))(DAT_00ab60d8);
    DAT_00ab60d8 = (int *)0x0;
  }
  if (DAT_00ab60dc != (int *)0x0) {
    (**(code **)(*DAT_00ab60dc + 8))(DAT_00ab60dc);
    DAT_00ab60dc = (int *)0x0;
  }
  return iVar2;
}

