// FUN_0064e270 at 0064e270

void __thiscall FUN_0064e270(void *this,int param_1)

{
  int iVar1;
  int in_EAX;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 local_4;
  
  FUN_006570e0(this);
  if (((*(uint *)(param_1 + 0x10e4) & 1) == 0) ||
     ((*(uint *)(param_1 + 0x10e4) & 0x3c000) == 0x4000)) {
    *(float *)(in_EAX + 0x10) =
         *(float *)(*(int *)(param_1 + 0x1004) + 0x164) * *(float *)(param_1 + 0x1094);
    goto LAB_0064e4a1;
  }
  fVar4 = *(float *)(*(int *)(param_1 + 0x1004) + 0x160);
  iVar1 = *(int *)(param_1 + 0x1078);
  if (iVar1 == 1) {
    local_4 = *(float *)(param_1 + 0x10ac);
    fVar2 = *(float *)(*(int *)(*(int *)(param_1 + 0x1008) + 8) + 0xc) *
            *(float *)(param_1 + 0x1028) * ABS(local_4);
    fVar3 = *(float *)(*(int *)(*(int *)(param_1 + 0x100c) + 8) + 0xc) *
            *(float *)(param_1 + 0x1034);
LAB_0064e45a:
    local_4 = ABS(local_4);
    fVar4 = fVar2 + fVar4 + fVar3 * local_4;
  }
  else {
    if (iVar1 == 2) {
      local_4 = *(float *)(param_1 + 0x10ac);
      fVar2 = *(float *)(*(int *)(*(int *)(param_1 + 0x1010) + 8) + 0xc) *
              *(float *)(param_1 + 0x1048) * ABS(local_4);
      fVar3 = *(float *)(*(int *)(*(int *)(param_1 + 0x1014) + 8) + 0xc) *
              *(float *)(param_1 + 0x1054);
      goto LAB_0064e45a;
    }
    if (iVar1 == 3) {
      fVar3 = *(float *)(param_1 + 0x10ac);
      fVar4 = *(float *)(*(int *)(*(int *)(param_1 + 0x1008) + 8) + 0xc) *
              *(float *)(param_1 + 0x1028) * *(float *)(param_1 + 0x1068) * ABS(fVar3) + fVar4 +
              *(float *)(*(int *)(*(int *)(param_1 + 0x100c) + 8) + 0xc) *
              *(float *)(param_1 + 0x1034) * *(float *)(param_1 + 0x1068) * ABS(fVar3) +
              *(float *)(*(int *)(*(int *)(param_1 + 0x1010) + 8) + 0xc) *
              *(float *)(param_1 + 0x1048) * *(float *)(param_1 + 0x1074) * ABS(fVar3) +
              *(float *)(*(int *)(*(int *)(param_1 + 0x1014) + 8) + 0xc) *
              *(float *)(param_1 + 0x1054) * *(float *)(param_1 + 0x1074) * ABS(fVar3);
    }
  }
  fVar3 = 0.0;
  if (fVar4 != 0.0) {
    fVar3 = *(float *)(param_1 + 0x1094) / fVar4;
  }
  *(float *)(in_EAX + 0x10) = fVar3;
LAB_0064e4a1:
  iVar1 = *(int *)(param_1 + 0x1008);
  *(float *)(in_EAX + *(int *)(iVar1 + 0x10) * 4) =
       *(float *)(*(int *)(iVar1 + 8) + 0x10) * *(float *)(iVar1 + 0x108);
  iVar1 = *(int *)(param_1 + 0x100c);
  *(float *)(in_EAX + *(int *)(iVar1 + 0x10) * 4) =
       *(float *)(*(int *)(iVar1 + 8) + 0x10) * *(float *)(iVar1 + 0x108);
  iVar1 = *(int *)(param_1 + 0x1010);
  *(float *)(in_EAX + *(int *)(iVar1 + 0x10) * 4) =
       *(float *)(*(int *)(iVar1 + 8) + 0x10) * *(float *)(iVar1 + 0x108);
  iVar1 = *(int *)(param_1 + 0x1014);
  *(float *)(in_EAX + *(int *)(iVar1 + 0x10) * 4) =
       *(float *)(*(int *)(iVar1 + 8) + 0x10) * *(float *)(iVar1 + 0x108);
  return;
}

