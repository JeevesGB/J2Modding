// FUN_00905b6a at 00905b6a

int __thiscall FUN_00905b6a(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = 0;
  FUN_008f0cd4(param_1);
  if (((param_3 & 0x4000) != 0) && ((*(uint *)(param_2 + 0x28) & 0x4000) == 0)) {
    FUN_008f1bef(0xffffffff,0x4000);
    if (*(int *)(param_2 + 0x40) == 0) {
      if (*(int *)(param_2 + 0x34) != 0) {
        FUN_008f31fd(param_2,*(int *)(param_2 + 0x34),0x8007274a,0);
      }
    }
    else {
      FUN_009051c7(param_2);
      iVar2 = (-(uint)(param_4 != 0) & 0x7ff8d8ba) + 0x80072746;
      param_2 = FUN_00904ffd(param_2,0x80072746);
    }
  }
  if (((param_3 & 0x2000) == 0) || ((*(uint *)(param_2 + 0x28) & 0x2000) != 0)) goto LAB_00905c62;
  if (*(int *)(param_2 + 0x44) != 0) {
    FUN_008f31fd(param_2,*(int *)(param_2 + 0x44),0x8007274a,0);
  }
  bVar1 = *(byte *)(param_2 + 0xa0);
  if (bVar1 < 3) {
LAB_00905c5d:
    iVar2 = -0x7ff8d8b7;
  }
  else {
    if (bVar1 < 5) {
      iVar2 = FUN_00905a98(param_2);
      if (iVar2 < 0) goto LAB_00905c62;
      *(undefined1 *)(param_2 + 0xa0) = 5;
    }
    else {
      if (bVar1 != 9) goto LAB_00905c5d;
      iVar2 = FUN_00905a98(param_2);
      if (iVar2 < 0) goto LAB_00905c62;
      *(undefined1 *)(param_2 + 0xa0) = 10;
    }
    FUN_008f1bef(0xffffffff,0x2000);
  }
LAB_00905c62:
  FUN_008f1bef(0xfffdffff,0);
  FUN_008f15a5();
  return iVar2;
}

