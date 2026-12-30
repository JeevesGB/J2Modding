// FUN_009acf0b at 009acf0b

void __thiscall FUN_009acf0b(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  uVar1 = *(uint *)(param_1 + 0x908);
  uVar2 = *(uint *)(param_1 + 0x90c);
  uVar4 = param_3;
  local_8 = param_1;
  if ((*(uint *)(param_1 + 0x5d4) & 0x400) != 0) {
    if ((uVar1 & uVar2) == 0xffffffff) {
      iVar3 = FUN_009ac495(&param_2,&param_3,0);
      if (iVar3 != 0) {
        uVar4 = param_3;
        if ((param_3 != 0) || (*(int *)(param_1 + 0x908) == 0 && *(int *)(param_1 + 0x90c) == 0))
        goto LAB_009ad046;
        if (*(int *)(param_1 + 8) < 4) {
          FUN_009af109(0xffffffff,180000);
          iVar3 = FUN_009adb31(*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0),
                               param_1 + 0x70);
          if (iVar3 == 0) {
            return;
          }
          FUN_009af182();
        }
        else {
          iVar3 = 0x4c7;
        }
        goto LAB_009ad00b;
      }
    }
    else {
      if ((uVar2 != 0) || (param_3 < uVar1)) goto LAB_009ad036;
      *(undefined4 *)(param_1 + 0x908) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x90c) = 0xffffffff;
      param_3 = param_3 - uVar1;
      local_8 = param_2 + uVar1;
      iVar3 = FUN_009ac495(&local_8,&param_3,0);
      if (iVar3 != 0) {
        uVar4 = uVar1 + param_3;
        goto LAB_009ad046;
      }
    }
    iVar3 = 0x1f;
LAB_009ad00b:
    FUN_009abc2a(*(undefined4 *)(param_1 + 0x5c8),3,iVar3);
    return;
  }
  if ((uVar1 & uVar2) == 0xffffffff) goto LAB_009ad046;
  if ((uVar2 == 0) && (uVar1 < param_3)) {
    uVar4 = uVar1;
  }
LAB_009ad036:
  *(uint *)(param_1 + 0x90c) = uVar2 - (uVar1 < uVar4);
  *(uint *)(param_1 + 0x908) = uVar1 - uVar4;
LAB_009ad046:
  FUN_009aba78(*(undefined4 *)(param_1 + 0x5c8),0x80000,param_2,uVar4);
  *(uint *)(param_1 + 0x5d4) = *(uint *)(param_1 + 0x5d4) | 0x80;
  return;
}

