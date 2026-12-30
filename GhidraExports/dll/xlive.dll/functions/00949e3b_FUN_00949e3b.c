// FUN_00949e3b at 00949e3b

void FUN_00949e3b(byte *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  
  if (((*param_1 & 1) == 0) && (0 < *(int *)(param_1 + 0x1c))) {
    if ((*(uint *)(param_1 + 0x28) & 1) != 0) {
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffe;
      iVar1 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(param_1 + 0x2c);
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      *(float *)(param_1 + 0x30) = (float)(iVar1 + iVar2) * 16.666666;
    }
    FUN_0094991a(param_1,*(float *)(param_1 + 0x30) + param_2);
  }
  return;
}

