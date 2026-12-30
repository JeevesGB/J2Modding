// FUN_0091757c at 0091757c

undefined4 __thiscall FUN_0091757c(int param_1,int param_2,float param_3)

{
  int iVar1;
  float fVar2;
  DWORD DVar3;
  
  if ((param_2 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    FUN_00916dd8();
    *(undefined4 *)(param_1 + 0x38) = 1;
    *(uint *)(param_1 + 0x10) = (0 < param_2) + 1;
    DVar3 = GetTickCount();
    *(DWORD *)(param_1 + 0x4c) = DVar3;
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x48) = iVar1;
    if (param_2 < 1) {
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      fVar2 = -*(float *)(param_1 + 0x74) * (float)*(int *)(param_1 + 0x54);
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 1;
      fVar2 = (float)*(int *)(param_1 + 0x54) * *(float *)(param_1 + 0x74);
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(float *)(param_1 + 0x70) = fVar2 * param_3;
    *(float *)(param_1 + 0x6c) = (float)iVar1;
    FUN_00916903(iVar1 + param_2,*(undefined4 *)(param_1 + 0x20));
  }
  return 0;
}

