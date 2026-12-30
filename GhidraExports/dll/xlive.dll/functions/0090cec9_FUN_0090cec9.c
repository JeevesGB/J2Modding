// FUN_0090cec9 at 0090cec9

undefined4 __thiscall FUN_0090cec9(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int local_c;
  undefined4 local_8;
  
  piVar1 = *(int **)(param_2 + 0x10);
  iVar4 = *piVar1;
  uVar5 = 0;
  local_8 = 0;
  if (iVar4 == *(int *)(param_1 + 0x168)) {
    *(undefined4 *)(param_2 + 8) = 1;
    local_8 = FUN_0090cc06(piVar1[1]);
  }
  else if (iVar4 == *(int *)(param_1 + 0x16c)) {
    *(undefined4 *)(param_2 + 8) = 1;
    local_8 = FUN_0090ccee(piVar1[1]);
  }
  else if (iVar4 == *(int *)(param_1 + 0x170)) {
    *(undefined4 *)(param_2 + 8) = 1;
    local_8 = FUN_0090cd2b(piVar1[1]);
  }
  else if (iVar4 == *(int *)(param_1 + 0x174)) {
    *(undefined4 *)(param_2 + 8) = 1;
    local_8 = FUN_0090cd83(piVar1[1]);
  }
  else if (iVar4 == *(int *)(param_1 + 0x178)) {
    *(undefined4 *)(param_2 + 8) = 1;
    local_8 = FUN_0090c521(piVar1[1]);
  }
  else if (*(int *)(param_1 + 0x17c) == 0) {
    if (iVar4 == *(int *)(param_1 + 0x180)) {
      *(undefined4 *)(param_2 + 8) = 1;
      local_8 = FUN_0090ce05(piVar1[1]);
    }
  }
  else {
    bVar3 = true;
    local_c = 0;
    do {
      iVar4 = *(int *)(param_1 + 0x17c) + uVar5;
      if (*piVar1 == iVar4) {
        FUN_0090cda5(local_c,piVar1[1]);
      }
      else if (*(int *)(iVar4 + 0x24) == -0x7ffffff6) {
        bVar3 = false;
      }
      local_c = local_c + 1;
      uVar5 = uVar5 + 0x58;
    } while (uVar5 < 0x160);
    if (bVar3) {
      puVar2 = *(undefined4 **)(param_1 + 0x17c);
      if (puVar2 != (undefined4 *)0x0) {
        if (puVar2[-1] == 0) {
          FUN_005431b5(puVar2 + -1);
        }
        else {
          (**(code **)*puVar2)(3);
        }
      }
      *(undefined4 *)(param_1 + 0x17c) = 0;
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x15c) + 0x20) + *(int *)(*(int *)(param_1 + 0x15c) + 0x14) == 0)
  {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return local_8;
}

