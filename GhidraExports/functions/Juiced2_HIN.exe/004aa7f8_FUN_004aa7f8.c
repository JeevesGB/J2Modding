// FUN_004aa7f8 at 004aa7f8

void FUN_004aa7f8(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint local_10;
  int local_c;
  int local_8;
  
  FUN_004ac4ce();
  piVar1 = *(int **)(DAT_007a08e8 + 0x35c);
  local_10 = 0;
  if ((piVar1[1] - *piVar1) / 0x38 != 0) {
    local_c = 0;
    do {
      iVar4 = *piVar1 + local_c;
      piVar1 = FUN_00571db0();
      iVar2 = FUN_00401063(0x44,0x10,0,0,piVar1);
      if (iVar2 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = FUN_004aea5a(*(undefined4 *)(iVar4 + 0x30),0);
      }
      iVar2 = local_8;
      *(uint *)(local_8 + 0x18) = (-(uint)(*(int *)(iVar4 + 0x30) != 1) & 0xfffffff4) + 0xc;
      *(undefined4 *)(local_8 + 8) = *(undefined4 *)(iVar4 + 0x34);
      uVar3 = FUN_004241df(*(char **)(iVar4 + 0x10));
      *(undefined4 *)(iVar2 + 4) = uVar3;
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar4 + 0x30);
      FUN_004099f3();
      FUN_004ab906(param_1,local_8,iVar4);
      FUN_0042a6cb(&local_8);
      *(int *)(local_8 + 0x20) = (param_2[1] - *param_2 >> 2) + -1;
      piVar1 = *(int **)(DAT_007a08e8 + 0x35c);
      local_10 = local_10 + 1;
      local_c = local_c + 0x38;
    } while (local_10 < (uint)((piVar1[1] - *piVar1) / 0x38));
  }
  FUN_004c0c9b();
  return;
}

