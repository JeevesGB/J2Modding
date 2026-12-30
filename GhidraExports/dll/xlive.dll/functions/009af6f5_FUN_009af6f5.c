// FUN_009af6f5 at 009af6f5

int __thiscall
FUN_009af6f5(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            uint param_11)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_11 & 0xffffff7f;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  if (param_3 == 0) {
    iVar6 = -0x7fffbfff;
  }
  else {
    param_11 = 0;
    if (param_3 != 0) {
      do {
        puVar1 = (uint *)(param_2 + param_11 * 4);
        uVar4 = *puVar1;
        uVar2 = uVar4 >> 0x19;
        uVar4 = (uVar4 & 0x1fc0000) >> 0x12;
        if (((uVar2 != *(uint *)(param_1 + 0x58)) || (uVar2 == uVar4)) ||
           (iVar6 = *(int *)(param_1 + 0x5c + uVar4 * 4), iVar6 == 0)) {
          iVar6 = -0x7f85eff7;
          goto LAB_009af7a8;
        }
        if (*(int *)(iVar6 + 0x28) != param_4) {
          uVar3 = FUN_009af242(*puVar1,*(uint *)(param_1 + 0x54) < *(uint *)(iVar6 + 0x2c));
          iVar6 = FUN_009aee39(*(undefined4 *)(iVar6 + 0x38),uVar3,param_5,param_6,param_7,param_8,
                               param_9,param_10,uVar5);
          if (iVar6 < 0) goto LAB_009af7a8;
        }
        param_11 = param_11 + 1;
      } while (param_11 < param_3);
    }
    iVar6 = 0;
  }
LAB_009af7a8:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  return iVar6;
}

