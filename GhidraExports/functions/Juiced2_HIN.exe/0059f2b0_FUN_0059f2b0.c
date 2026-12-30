// FUN_0059f2b0 at 0059f2b0

undefined4 * __thiscall FUN_0059f2b0(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uStack_44;
  uint local_40;
  int local_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int local_2c;
  int *local_28;
  void *local_24 [2];
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_40 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    *param_1 = 0;
    return param_1;
  }
  local_24[0] = this;
  FUN_005a0840(this,(int *)&local_28,param_2);
  iVar5 = *(int *)(param_2 + 4);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  if (*(int *)(iVar5 + 0x20) != 0) {
    local_18 = *(undefined4 *)(iVar5 + 0x38);
    local_14 = *(undefined4 *)(iVar5 + 0x48);
    local_10 = *(undefined4 *)(iVar5 + 0x58);
  }
  FUN_00480141();
  if (local_1c != (int *)0x0) {
    iVar5 = 0;
    local_2c = 0;
    local_3c = 0;
    iVar1 = (**(code **)(*local_1c + 0x68))();
    if (iVar1 != 0) {
      do {
        piVar2 = (int *)(**(code **)(*local_1c + 0x78))(local_40);
        if (iVar5 != *piVar2) {
          piVar2 = (int *)(**(code **)(*local_1c + 0x78))(local_40);
          iVar1 = *piVar2;
          if (iVar1 != iVar5) {
            if (iVar1 != 0) {
              InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
            }
            iStack_30 = *piVar2;
            if (iVar5 != 0) {
              FUN_0056cd30();
            }
          }
          piVar2 = FUN_00571db0();
          puVar3 = (undefined4 *)FUN_0056e300(0x38,0x10,0,0,piVar2);
          if (puVar3 == (undefined4 *)0x0) {
            puStack_34 = (undefined4 *)0x0;
          }
          else {
            piVar2 = FUN_005723d0(&iStack_38);
            iVar5 = *piVar2;
            if (iVar5 == 0) {
LAB_0059f3f7:
              iVar5 = 0;
            }
            else {
              iVar1 = FUN_0056f040(iVar5);
              if (iVar1 == 0) goto LAB_0059f3f7;
            }
            uStack_44 = uStack_44 | 3;
            local_3c = iVar5;
            (**(code **)(*local_1c + 0x78))(local_40);
            puStack_34 = FUN_0059ed60(&local_1c,puVar3,&local_3c,local_24,local_40,&local_2c);
          }
          if ((uStack_44 & 2) != 0) {
            uStack_44 = uStack_44 & 0xfffffffd;
            FUN_005f8c70();
          }
          if (((uStack_44 & 1) != 0) && (uStack_44 = uStack_44 & 0xfffffffe, iStack_38 != 0)) {
            FUN_0056f130();
            iStack_38 = 0;
          }
          FUN_0060b4a0(puStack_34);
          iVar5 = iStack_30;
        }
        local_40 = local_40 + 1;
        uVar4 = (**(code **)(*local_1c + 0x68))();
      } while (local_40 < uVar4);
      if (iVar5 != 0) {
        piVar2 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
        uVar4 = InterlockedDecrement(piVar2 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
  }
  *param_1 = local_28;
  if (local_28 != (int *)0x0) {
    InterlockedIncrement(local_28 + 1);
  }
  if (local_1c != (int *)0x0) {
    piVar2 = (int *)(*(int *)(local_1c[2] + 4) + 8 + (int)local_1c);
    uVar4 = InterlockedDecrement(piVar2 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_28 != (int *)0x0) {
    uVar4 = InterlockedDecrement(local_28 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*local_28 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

