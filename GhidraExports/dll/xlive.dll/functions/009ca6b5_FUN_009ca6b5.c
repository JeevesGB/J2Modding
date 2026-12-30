// FUN_009ca6b5 at 009ca6b5

undefined4 __thiscall FUN_009ca6b5(int param_1,int *param_2,int *param_3)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  piVar2 = param_3;
  if (((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) ||
     (local_10 = 0, *(int *)(param_1 + 0xc) == 0)) {
    local_10 = 0x8000ffff;
  }
  if (((param_2 != (int *)0x0) && (param_3 != (int *)0x0)) && (*(int *)(param_1 + 0xc) != 0)) {
    lVar1 = (ulonglong)(uint)(*(int *)(param_1 + 4) * *(int *)(param_1 + 8)) * 4;
    iVar3 = FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *param_2 = iVar3;
    *param_3 = 0;
    if (*param_2 == 0) {
      local_10 = 0x8007000e;
    }
    else {
      local_c = 0;
      if (*(int *)(param_1 + 8) != 0) {
        iVar3 = *(int *)(param_1 + 0xc);
        iVar5 = 0;
        do {
          local_8 = 0;
          piVar4 = (int *)(iVar5 + iVar3);
          if (piVar4[1] != 0) {
            param_3 = (int *)0x0;
            do {
              iVar3 = *piVar4 + (int)param_3;
              param_3 = (int *)((int)param_3 + 0x88);
              *(int *)(*param_2 + *piVar2 * 4) = iVar3;
              *piVar2 = *piVar2 + 1;
              local_8 = local_8 + 1;
              iVar3 = *(int *)(param_1 + 0xc);
              piVar4 = (int *)(iVar5 + iVar3);
            } while (local_8 < (uint)piVar4[1]);
          }
          local_c = local_c + 1;
          iVar5 = iVar5 + 0xc;
        } while (local_c < *(uint *)(param_1 + 8));
      }
    }
  }
  return local_10;
}

