// FUN_00546be4 at 00546be4

void FUN_00546be4(int param_1,byte param_2,undefined4 param_3,undefined4 param_4,uint *param_5)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = false;
  bVar2 = false;
  if ((param_2 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x30) = param_3;
  }
  if ((param_2 & 2) != 0) {
    *(undefined4 *)(param_1 + 0x34) = param_4;
  }
  if ((param_2 & 4) != 0) {
    if ((*param_5 & 0x1f) == 8) {
      if (((byte)*(undefined4 *)(param_1 + 8) & 0x1f) != 8) {
        bVar1 = true;
      }
    }
    else if (((byte)*(undefined4 *)(param_1 + 8) & 0x1f) == 8) {
      bVar2 = true;
    }
    *(uint *)(param_1 + 8) = *param_5;
    *(uint *)(param_1 + 0xc) = param_5[1];
    if (bVar1) {
      FUN_00545b02(param_1);
    }
    else if (bVar2) {
      FUN_00545b44(param_1);
    }
  }
  return;
}

