// FUN_008b447a at 008b447a

undefined4 __thiscall FUN_008b447a(int param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_3 = 1;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x4c8) == 1) {
    if (*param_2 == 0) {
      FUN_008b5b9e(0,0,0);
    }
  }
  else if (*(int *)(param_1 + 0x4c8) == 2) {
    uVar1 = FUN_008b35c1();
    if (uVar1 == 0) {
      FUN_008b3c8b();
    }
    else {
      if (0 < (int)uVar1) {
        uVar1 = uVar1 & 0xffff | 0x80070000;
      }
      *(uint *)(param_1 + 0x54) = uVar1;
      FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x10,100);
    }
  }
  else {
    iVar2 = FUN_008b3574(*(undefined4 *)(param_1 + 0x44),1);
    if (iVar2 == 0) {
      uVar3 = 0x80004005;
    }
    else {
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x524),0);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x534),0);
      if (*(int *)(param_1 + 0x4c) < 1) {
        FUN_008b3631();
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0;
        uVar3 = FUN_008b3f15();
      }
    }
  }
  return uVar3;
}

