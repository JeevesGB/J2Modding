// FUN_009b053b at 009b053b

undefined4 __thiscall
FUN_009b053b(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  if (param_2 == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x50);
  }
  else {
    iVar1 = FUN_009af8c6(param_2);
    if (iVar1 == 0) {
      uVar4 = 0x807a1009;
      goto LAB_009b05eb;
    }
    uVar4 = *(undefined4 *)(iVar1 + 0x38);
  }
  if (param_3 == 0) {
    uVar2 = 0;
LAB_009b05d8:
    uVar4 = FUN_009aef02(uVar4,uVar2,param_4,param_5,param_6);
  }
  else {
    uVar3 = param_3 >> 0x19;
    uVar5 = (param_3 & 0x1fc0000) >> 0x12;
    if (uVar3 != uVar5) {
      if (uVar3 == *(uint *)(param_1 + 0x58)) {
        iVar1 = *(int *)(param_1 + 0x5c + uVar5 * 4);
        if (iVar1 != 0) {
          bVar6 = *(uint *)(param_1 + 0x54) < *(uint *)(iVar1 + 0x2c);
LAB_009b05d1:
          uVar2 = FUN_009af242(param_3,bVar6);
          goto LAB_009b05d8;
        }
      }
      else if ((uVar5 == *(uint *)(param_1 + 0x58)) &&
              (iVar1 = *(int *)(param_1 + 0x5c + uVar3 * 4), iVar1 != 0)) {
        bVar6 = *(uint *)(iVar1 + 0x2c) <= *(uint *)(param_1 + 0x54);
        goto LAB_009b05d1;
      }
    }
    uVar4 = 0x807a1009;
  }
LAB_009b05eb:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  return uVar4;
}

