// FUN_00434736 at 00434736

void FUN_00434736(void)

{
  bool bVar1;
  int in_EAX;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined3 extraout_var_00;
  int extraout_ECX;
  
  if (*(int *)(DAT_007a08e8 + 0x3ac) == 0) {
    if ((*(int *)(in_EAX + 0x14) != *(int *)(DAT_007a08e8 + 0x41c)) &&
       (iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))(), iVar3 = DAT_007a08e8,
       iVar2 == 0)) {
      iVar2 = *(int *)(DAT_007a08e8 + 0x41c);
      *(int *)(in_EAX + 0x14) = iVar2;
      if (iVar2 == 1) {
        FUN_00551ae0(*(int *)(in_EAX + 8),1,"AtEvent_Race");
      }
      else if (iVar2 == 7) {
        FUN_00551ae0(*(int *)(*(int *)(iVar3 + 0x54) + 8),1,"blank");
        FUN_0054fe70(0);
        FUN_00516b31(-1);
        FUN_0051a1eb();
        if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
          FUN_0041f431(extraout_ECX);
        }
      }
      else if (((iVar2 == 8) && (*(int *)(iVar3 + 0x3ac) == 0)) && (*(int *)(iVar3 + 0x4f8) == 0)) {
        if (*(int *)(iVar3 + 0x434) != 0) {
          bVar1 = FUN_004c6e30();
          if (((CONCAT31(extraout_var,bVar1) == 0) && (*(int *)(DAT_007992a8 + 0x34) == 0)) &&
             (iVar3 = FUN_00516b31(-1), *(int *)(iVar3 + 0x960) != 0)) {
            return;
          }
          if (((*(int *)(DAT_007a08e8 + 0x434) != 0) &&
              (bVar1 = FUN_004c6e30(), CONCAT31(extraout_var_00,bVar1) == 0)) &&
             ((*(int *)(DAT_007992a8 + 0x34) == 0 &&
              ((*(int *)(DAT_007992b0 + 0x28) != 0 && (*(int *)(DAT_007a08e8 + 0x4f0) != 0)))))) {
            return;
          }
        }
        if (*(int *)(DAT_007992b0 + 0x28) == 0) {
          FUN_004348ad();
        }
      }
    }
  }
  else if ((*(int *)(DAT_007a08e8 + 0x48) != 0) &&
          (*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x2c) + 0x328) == 0)) {
    FUN_0054f9a0(*(int *)(in_EAX + 8),"attract");
  }
  return;
}

