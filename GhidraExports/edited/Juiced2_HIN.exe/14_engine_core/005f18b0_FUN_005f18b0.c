// FUN_005f18b0 at 005f18b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f18b0(undefined4 *param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_8 [4];
  int local_4;
  
  iVar3 = *(int *)(in_EAX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = FUN_0056f040(*(int *)(*(int *)(iVar3 + 0xe4) + 4) + 0xe4 + iVar3), iVar2 == 0)) {
    iVar3 = 0;
  }
  if (iVar3 != 0) {
    _DAT_0079c3b4 = local_8;
    local_4 = iVar3;
    if (*(undefined4 **)(iVar3 + 0xf4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(iVar3 + 0xf4))(*param_1);
    }
    _DAT_0079c3b4 = local_8;
    if (local_4 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(local_4 + 0xe4) + 4) + 0xe4 + local_4);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

