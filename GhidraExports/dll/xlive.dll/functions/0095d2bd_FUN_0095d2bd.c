// FUN_0095d2bd at 0095d2bd

void __fastcall FUN_0095d2bd(int param_1)

{
  int iVar1;
  float fVar2;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float local_18;
  float local_14;
  float local_c;
  float local_8;
  
  iVar5 = 0;
  if (*(int *)(param_1 + 0x74) == 0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  else {
    DVar3 = GetTickCount();
    uVar4 = DVar3 - *(uint *)(param_1 + 0x80);
    if (DVar3 < *(uint *)(param_1 + 0x80)) {
      uVar4 = uVar4 - 1;
    }
    if (0x22 < uVar4) {
      uVar4 = 0x22;
    }
    fVar2 = (float)(int)uVar4;
    *(DWORD *)(param_1 + 0x80) = DVar3;
    if ((int)uVar4 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    iVar1 = *(int *)(param_1 + 0xa4);
    *(float *)(param_1 + 0x88) = fVar2 / 1000.0;
    local_8 = 0.0;
    local_c = 0.0;
    if ((iVar1 == 0) || (iVar1 == 4)) {
      if ((*(int *)(param_1 + 0x74) == 3) || (*(int *)(param_1 + 0x74) == 1)) {
        fVar6 = (float10)FUN_0095c90e();
      }
      else {
        fVar6 = (float10)FUN_0095cb97();
      }
      local_8 = (float)fVar6;
    }
    else if ((iVar1 == 1) || (iVar1 == 5)) {
      if ((*(int *)(param_1 + 0x74) == 3) || (*(int *)(param_1 + 0x74) == 1)) {
        fVar6 = (float10)FUN_0095cde5();
      }
      else {
        fVar6 = (float10)FUN_0095d06f();
      }
      local_c = (float)fVar6;
    }
    if (0 < *(int *)(param_1 + 0xb0)) {
      do {
        FUN_00938eed(*(undefined4 *)(*(int *)(param_1 + 0xb4) + iVar5 * 4),&local_18);
        local_14 = local_14 + local_8;
        local_18 = local_18 + local_c;
        FUN_00938f19(*(undefined4 *)(*(int *)(param_1 + 0xb4) + iVar5 * 4),&local_18);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0xb0));
    }
  }
  return;
}

