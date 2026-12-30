// FUN_0094d5fd at 0094d5fd

int __thiscall FUN_0094d5fd(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_20 [16];
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar6 = *(int *)(param_1 + 0xb8);
  if (iVar6 <= param_2) {
    param_2 = iVar6 + -1;
  }
  if ((*(int *)(param_1 + 0xbc) != 0) && (iVar6 != 0)) {
    local_8 = 0;
    iVar6 = *(int *)(*(int *)(param_1 + 0xbc) + param_2 * 4);
    iVar1 = FUN_0094bc6a(&local_c);
    if (-1 < iVar1) {
      if (*(int *)(param_1 + 0xb8) + -1 < param_2 + 1) {
        iVar1 = *(int *)(param_1 + 0x20);
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + 4 + param_2 * 4);
        local_8 = (uint)(*(short *)(local_c + -2 + iVar1 * 2) == 10);
      }
      if ((*(byte *)(param_1 + 0x28) & 2) == 0) {
        iVar6 = *(int *)(param_1 + 0x74) + iVar6;
      }
      param_2 = 0;
      iVar2 = 0;
      iVar7 = iVar6;
      if (0 < param_3) {
        local_8 = iVar1 - local_8;
        iVar1 = iVar6;
        do {
          iVar5 = iVar2;
          iVar2 = iVar5;
          iVar7 = iVar1;
          if ((int)local_8 <= iVar1) break;
          FUN_0091ba69(*(undefined4 *)(param_1 + 0x54),*(undefined2 *)(local_c + iVar1 * 2),local_20
                      );
          FUN_00918a19(local_10);
          iVar2 = FUN_0055efa6();
          iVar2 = iVar5 + iVar2;
          iVar7 = iVar1 + 1;
          iVar6 = iVar1;
          iVar1 = iVar7;
          param_2 = iVar5;
        } while (iVar2 < param_3);
      }
      if ((param_3 < 0) && (0 < *(int *)(param_1 + 0x74))) {
        return *(int *)(param_1 + 0x74) + -1;
      }
      uVar3 = param_3 - param_2 >> 0x1f;
      uVar4 = param_3 - iVar2 >> 0x1f;
      if ((int)((param_3 - param_2 ^ uVar3) - uVar3) <= (int)((param_3 - iVar2 ^ uVar4) - uVar4)) {
        return iVar6;
      }
      return iVar7;
    }
  }
  return 0;
}

