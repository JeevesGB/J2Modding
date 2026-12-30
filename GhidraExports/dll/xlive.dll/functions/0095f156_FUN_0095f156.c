// FUN_0095f156 at 0095f156

undefined4 __thiscall FUN_0095f156(int param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x28);
  pfVar1 = (float *)(param_1 + 0x30);
  *pfVar1 = *param_2;
  *(float *)(param_1 + 0x34) = param_2[1];
  *(float *)(param_1 + 0x38) = param_2[2];
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xf0) & 0x20) != 0)) {
    *pfVar1 = (*(float *)(iVar2 + 0xc) * *pfVar1) / *(float *)(iVar2 + 0x104);
    *(float *)(param_1 + 0x34) =
         (*(float *)(iVar2 + 0x10) * *(float *)(param_1 + 0x34)) / *(float *)(iVar2 + 0x108);
  }
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) | 2;
  FUN_0095a735();
  return 0;
}

