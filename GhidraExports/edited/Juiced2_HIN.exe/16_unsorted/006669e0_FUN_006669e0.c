// FUN_006669e0 at 006669e0

void __fastcall FUN_006669e0(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_8;
  
  if (*(int *)(param_2 + 0x34) != 0) {
    iVar1 = *(int *)(*in_EAX + 0xc);
    iVar2 = (uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200)) * 0x30;
    local_8 = (uint)(longlong)
                    ROUND((*(float *)(iVar2 + 0xc + iVar1 + 100) - *(float *)(param_2 + 0x8bc)) *
                          *(float *)(param_2 + 0x8c4));
    uVar3 = local_8;
    if (0xf < local_8) {
      uVar3 = 0xf;
    }
    local_8 = (uint)(longlong)
                    ROUND((*(float *)(iVar2 + iVar1 + 100 + 0x2c) - *(float *)(param_2 + 0x8c0)) *
                          *(float *)(param_2 + 0x8c8));
    if (0xf < local_8) {
      local_8 = 0xf;
    }
    iVar1 = local_8 * 0x10 + uVar3;
    if (iVar1 != *(int *)(*in_EAX + 0x1c)) {
      FUN_006668d0(param_2,iVar1);
    }
  }
  return;
}

