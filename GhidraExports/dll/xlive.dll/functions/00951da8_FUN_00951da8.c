// FUN_00951da8 at 00951da8

void __thiscall
FUN_00951da8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined2 uVar1;
  HKL pHVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_308 [256];
  undefined2 local_208 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  pHVar2 = GetKeyboardLayout(0);
  if (((ushort)pHVar2 & 0x3ff) == 0x12) {
    iVar3 = FUN_0094b2f4();
    if (iVar3 == 0) goto LAB_00951f1c;
    if (*(int *)(param_1 + 200) == 0) {
      FUN_0094e4e0();
    }
  }
  else {
    iVar3 = FUN_0094b2f4();
    if ((iVar3 == 0) || (*(int *)(param_1 + 200) == 0)) goto LAB_00951f1c;
  }
  iVar3 = (*DAT_00ab7c24)(param_2);
  if (iVar3 == 0) goto LAB_00951f1c;
  uVar1 = (*DAT_00ab7c1c)(iVar3,0x80,0,0);
  if ((param_5 & 0x800) == 0) {
LAB_00951eab:
    if ((param_5 & 8) != 0) {
      uVar4 = (*DAT_00ab7c1c)(iVar3,8,local_208,0x200);
      if (-1 < (int)uVar4) {
        if (0x1ff < (int)uVar4) {
          uVar4 = 0x1fe;
        }
        *(undefined2 *)((int)local_208 + (uVar4 & 0xfffffffe)) = 0;
        (*DAT_00ab7c1c)(iVar3,0x10,local_308,0x100);
        FUN_0095139e(local_208,uVar1,local_308);
      }
    }
  }
  else {
    FUN_009504d2();
    uVar4 = (*DAT_00ab7c1c)(iVar3,0x800,local_208,0x200);
    if (-1 < (int)uVar4) {
      if (0x1ff < (int)uVar4) {
        uVar4 = 0x1fe;
      }
      local_208[uVar4 >> 1] = 0;
      FUN_0094dedc(local_208,uVar4 >> 1);
    }
    if ((param_5 & 8) != 0) {
      FUN_0094e4e0();
      goto LAB_00951eab;
    }
  }
  (*DAT_00ab7c20)(param_2,iVar3);
LAB_00951f1c:
  FUN_0045228a();
  return;
}

