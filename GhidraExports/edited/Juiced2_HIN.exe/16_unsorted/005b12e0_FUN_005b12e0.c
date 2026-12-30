// FUN_005b12e0 at 005b12e0

undefined4 FUN_005b12e0(uint param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint unaff_EBX;
  undefined4 *unaff_retaddr;
  undefined1 auStack_1c [4];
  int local_18;
  undefined1 auStack_14 [4];
  int iStack_10;
  int *piStack_4;
  
  (**(code **)(*(int *)*param_2 + 0x14))(&local_18,4);
  local_18 = 0;
  param_1 = 0;
  if (unaff_EBX != 0) {
    do {
      iVar4 = FUN_005b8c70((int)auStack_14,unaff_retaddr,piStack_4,param_3,0,1,param_2);
      iVar2 = *(int *)(iVar4 + 4);
      iVar3 = local_18;
      if (iVar2 != local_18) {
        if (iVar2 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
        }
        iVar3 = *(int *)(iVar4 + 4);
        if (local_18 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(local_18 + 4) + 4) + 4 + local_18);
          local_18 = *(int *)(iVar4 + 4);
          uVar5 = InterlockedDecrement(piVar1 + 1);
          iVar3 = local_18;
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
            iVar3 = local_18;
          }
        }
      }
      local_18 = iVar3;
      if (iStack_10 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iStack_10 + 4) + 4) + 4 + iStack_10);
        uVar5 = InterlockedDecrement(piVar1 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
        iStack_10 = 0;
      }
      if ((local_18 != 0) && (param_3 != (int *)0x0)) {
        (**(code **)(*param_3 + 0x18))(piStack_4,auStack_1c);
      }
      param_1 = param_1 + 1;
    } while (param_1 < unaff_EBX);
    if (local_18 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(local_18 + 4) + 4) + 4 + local_18);
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return 1;
}

