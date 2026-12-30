// FUN_008e1388 at 008e1388

int __fastcall FUN_008e1388(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  iVar2 = FUN_008e2f4b();
  if (-1 < iVar2) {
    FUN_00982780(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18),0,
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),0);
    iVar2 = FUN_00982a67(local_14);
    if (((-1 < iVar2) && (iVar2 = FUN_00982a67(param_1 + 0x2160), -1 < iVar2)) &&
       (iVar2 = FUN_00982a47(&local_8), -1 < iVar2)) {
      if (local_8 - 1U < 0x10) {
        iVar2 = FUN_00982a87(param_1 + 0x2168,&local_8);
      }
      else {
        *(undefined4 *)(param_1 + 0x2168) = 0;
        *(undefined4 *)(param_1 + 0x216c) = 0;
        *(undefined4 *)(param_1 + 0x2170) = 0;
        *(undefined4 *)(param_1 + 0x2174) = 0;
      }
      if ((-1 < iVar2) && (iVar2 = FUN_00982a47(&local_c), -1 < iVar2)) {
        FUN_008e0fbc(local_14);
        iVar2 = local_c;
        if (local_c == 0) {
          iVar2 = FUN_00980f39(2,1,0,0,0,0,param_1 + 0x2158);
          if (iVar2 < 0) goto LAB_008e1470;
          iVar2 = *(int *)(param_1 + 0x2158);
        }
        *(int *)(param_1 + 0x1f48) = iVar2;
        FUN_008e2fd1();
        return 0;
      }
    }
  }
LAB_008e1470:
  iVar1 = *(int *)(param_1 + 0x2158);
  if (iVar1 != 0) {
    FUN_00981245(iVar1);
    *(int *)(param_1 + 0x2158) = 0;
  }
  return iVar2;
}

