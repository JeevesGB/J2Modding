// FUN_0060e6c0 at 0060e6c0

void FUN_0060e6c0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *local_30;
  uint local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  
  local_2c = 0;
  if (param_2 != 0) {
    local_24 = 0;
    local_20 = (int *)0x0;
    FUN_00612020((int *)&local_30,(int *)(*(int *)(param_1 + 0x58) * *(int *)(param_1 + 0x4c)),0x208
                 ,0,&local_24);
    FUN_005fe530((int *)&local_28);
    if ((local_28 != (int *)0x0) &&
       (uVar1 = InterlockedDecrement(local_28 + 1), (uVar1 & 0x3fff) == 0)) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*local_28 + 0xc))();
      }
      FUN_0056f130();
    }
    if (local_30 != (int *)0x0) {
      uVar1 = InterlockedDecrement(local_30 + 1);
      if ((uVar1 & 0x3fff) == 0) {
        if (0x4000 < (uVar1 & 0x7ffc000)) {
          (**(code **)(*local_30 + 0xc))();
        }
        FUN_0056f130();
      }
      local_30 = (int *)0x0;
    }
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))(local_24);
    }
    FUN_0056e550();
    FUN_0056e7d0();
    puVar2 = (undefined4 *)FUN_0056e950(0x14);
    piVar4 = local_30;
    if (puVar2 != (undefined4 *)0x0) {
      local_2c = 1;
      FUN_00694c90((int *)&local_30);
      piVar4 = local_30;
      if ((local_30 == (int *)0x0) ||
         (iVar3 = FUN_0056f040(*(int *)(local_30[1] + 4) + 4 + (int)local_30), iVar3 == 0)) {
        FUN_0060d410(puVar2,0);
      }
      else {
        FUN_0060d410(puVar2,(int)piVar4);
      }
    }
    if (((local_2c & 1) != 0) && (piVar4 != (int *)0x0)) {
      FUN_0056f130();
    }
    FUN_0056e870();
    return;
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  local_28 = (int *)0x0;
  FUN_005eb660((int *)(param_1 + 8));
  return;
}

