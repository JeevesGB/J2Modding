// FUN_004f42d0 at 004f42d0

void FUN_004f42d0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_14;
  int local_10;
  int local_8;
  
  local_10 = 0;
  if (0 < *param_1) {
    piVar3 = param_1 + 6;
    do {
      if (*piVar3 != 0) {
        FUN_0068bc00();
        iVar2 = piVar3[-2];
        local_8 = 0;
        do {
          local_14 = 0x14;
          do {
            FUN_0068e3f0();
            local_14 = local_14 + -1;
          } while (local_14 != 0);
          iVar1 = local_8 + 0x1e8;
          *(undefined4 *)(*(int *)(iVar2 + 0xc) + 4 + local_8) = 0;
          local_8 = iVar1;
        } while (iVar1 < 0x10710);
      }
      local_10 = local_10 + 1;
      piVar3 = piVar3 + 0x1e;
    } while (local_10 < *param_1);
  }
  FUN_0067e820();
  return;
}

