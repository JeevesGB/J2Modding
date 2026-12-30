// FUN_005a2160 at 005a2160

void FUN_005a2160(int param_1,float param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined1 local_c;
  undefined4 local_8;
  
  FUN_005a2090();
  uVar2 = 1 << (local_c & 0x1f);
  if (param_2 == 0.0) {
    puVar1 = (uint *)(param_1 + local_8 * 4);
    *puVar1 = *puVar1 & ~uVar2;
  }
  else {
    puVar1 = (uint *)(param_1 + local_8 * 4);
    *puVar1 = *puVar1 | uVar2;
    if (*(float *)(param_1 + 0x80) <= param_2 && param_2 != *(float *)(param_1 + 0x80)) {
      *(float *)(param_1 + 0x80) = param_2;
      return;
    }
  }
  return;
}

