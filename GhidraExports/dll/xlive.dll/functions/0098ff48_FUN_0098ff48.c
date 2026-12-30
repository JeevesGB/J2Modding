// FUN_0098ff48 at 0098ff48

undefined4 FUN_0098ff48(int param_1)

{
  ushort uVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 local_c;
  float local_8;
  
  local_8 = 0.0;
  uVar3 = 0;
  local_c = 0;
  if ((*(int *)(param_1 + 0x30) == 0) ||
     ((uVar1 = *(ushort *)(param_1 + 0xe), uVar1 == 0 && (*(short *)(param_1 + 0xc) == 0)))) {
    local_c = 0;
  }
  else {
    if (*(ushort *)(param_1 + 0xc) != 0) {
      pfVar2 = (float *)(*(int *)(param_1 + 0x10) + 0x18);
      do {
        if (*pfVar2 < 0.0) goto LAB_00990004;
        uVar3 = uVar3 + 1;
        local_8 = *pfVar2 + local_8;
        pfVar2 = pfVar2 + 8;
      } while (uVar3 < *(ushort *)(param_1 + 0xc));
    }
    uVar3 = 0;
    if (uVar1 != 0) {
      pfVar2 = (float *)(*(int *)(param_1 + 0x14) + 8);
      do {
        if (*pfVar2 < 0.0) goto LAB_00990004;
        uVar3 = uVar3 + 1;
        local_8 = *pfVar2 + local_8;
        pfVar2 = pfVar2 + 3;
      } while (uVar3 < uVar1);
    }
    if (0.0001 < ABS(1.0 - local_8)) {
LAB_00990004:
      local_c = 0x80070057;
    }
  }
  return local_c;
}

