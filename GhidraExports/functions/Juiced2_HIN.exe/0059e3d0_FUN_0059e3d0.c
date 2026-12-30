// FUN_0059e3d0 at 0059e3d0

void __thiscall
FUN_0059e3d0(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 param_3,
            undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar5 = *(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c) >> 2;
  local_28 = 0;
  if (uVar5 != 0) {
    do {
      iVar2 = *(int *)(*(int *)((int)this + 0x4c) + local_28 * 4);
      if ((*(int *)(param_5 + 4) == 0) || (*(int *)(param_5 + 4) == *(int *)(iVar2 + 4))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (!bVar3) {
        FUN_0056e550();
        FUN_0056e7d0();
        if (local_1c == 0) {
          FUN_0056e9a0(0x60);
          iVar1 = local_c + 8;
          *(undefined4 *)(local_10 + 0x100030) = 1;
        }
        else {
          iVar1 = local_c + 0x80020;
        }
        local_c = local_c + 0x60;
        if (iVar1 + local_10 != 0) {
          piVar4 = (int *)(**(code **)(**(int **)(iVar2 + 4) + 0x78))(*(undefined4 *)(iVar2 + 8));
          FUN_0059e2f0(this,local_28,param_1,param_2,param_4,piVar4);
        }
        FUN_0056e870();
      }
      local_28 = local_28 + 1;
    } while (local_28 < uVar5);
  }
  return;
}

