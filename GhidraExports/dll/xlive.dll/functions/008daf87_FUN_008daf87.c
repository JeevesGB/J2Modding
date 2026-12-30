// FUN_008daf87 at 008daf87

void __thiscall FUN_008daf87(int *param_1,int param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_198 [100];
  LPCRITICAL_SECTION local_8;
  
  local_8 = (LPCRITICAL_SECTION)(param_1 + 0x99e);
  EnterCriticalSection(local_8);
  iVar3 = param_1[param_2 + 0x99a];
  uVar6 = 0;
  if (iVar3 != 0) {
    *(uint *)(iVar3 + 0x10) =
         *(uint *)(iVar3 + 0x10) ^ (param_3 << 5 ^ *(uint *)(iVar3 + 0x10)) & 0x20;
    uVar4 = *(uint *)(iVar3 + 0x10);
    if (param_3 == 0) {
      if ((uVar4 & 0x40) != 0) {
        if (*(short *)(iVar3 + 8) != 0) {
          uVar2 = *(ushort *)(iVar3 + 8);
          puVar5 = (undefined4 *)(iVar3 + 0x38);
          do {
            local_198[uVar6 * 2] = *puVar5;
            local_198[uVar6 * 2 + 1] = puVar5[1];
            uVar6 = uVar6 + 1;
            puVar5 = puVar5 + 0xc;
          } while (uVar6 < uVar2);
        }
        FUN_008dac6b(param_2,local_198,*(undefined2 *)(iVar3 + 8));
        *(uint *)(iVar3 + 0x10) = *(uint *)(iVar3 + 0x10) & 0xffffffbf;
      }
    }
    else if (((*param_1 != 0) && ((uVar4 & 0x10) != 0)) && ((uVar4 & 0x40) == 0)) {
      sVar1 = *(short *)(iVar3 + 8);
      if (sVar1 != 0) {
        puVar5 = (undefined4 *)(iVar3 + 0x38);
        do {
          local_198[uVar6 * 2] = *puVar5;
          local_198[uVar6 * 2 + 1] = puVar5[1];
          uVar6 = uVar6 + 1;
          puVar5 = puVar5 + 0xc;
        } while (uVar6 < *(ushort *)(iVar3 + 8));
      }
      FUN_008dac3b(param_2,local_198,sVar1);
      *(uint *)(iVar3 + 0x10) = *(uint *)(iVar3 + 0x10) | 0x40;
    }
  }
  LeaveCriticalSection(local_8);
  return;
}

