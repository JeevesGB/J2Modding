// FUN_0043a63c at 0043a63c

void __fastcall FUN_0043a63c(undefined4 param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  float fVar3;
  float local_8;
  
  local_8 = *(float *)(param_2 + 0x10);
  if (*(float *)(param_2 + 0x14) != local_8) {
    fVar3 = (*(float *)(param_2 + 0x14) - local_8) /
            (*(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 1000.0) + local_8;
    *(float *)(param_2 + 0x10) = fVar3;
    local_8 = DAT_0078b774;
    if ((DAT_0078b774 <= fVar3) && (local_8 = fVar3, 1.0 < fVar3)) {
      local_8 = 1.0;
    }
    bVar2 = local_8 <= DAT_0078b774;
    *(float *)(param_2 + 0x10) = local_8;
    if (bVar2) {
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0x14);
      return;
    }
  }
  piVar1 = *(int **)(*(int *)(param_2 + 8) + 0x110);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x50))(*(undefined4 *)(param_2 + 0xc),local_8);
  }
  return;
}

