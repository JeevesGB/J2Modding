// FUN_008acc72 at 008acc72

void __thiscall FUN_008acc72(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_0094a4af(*(undefined4 *)(param_1 + 4),9);
  if (-1 < param_2) {
    FUN_004d9674(local_108,0x80,L"memory://%X,%X",*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xd64),
                 *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xd60));
    iVar1 = *(int *)(param_1 + 0x9c);
    if (iVar1 == 1) {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
    }
    else if (iVar1 == 2) {
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      if (iVar1 != 3) goto LAB_008accfb;
      uVar2 = *(undefined4 *)(param_1 + 0x5c);
    }
    FUN_00939cff(uVar2,local_108);
  }
LAB_008accfb:
  FUN_008ac7a5(param_2);
  FUN_0045228a();
  return;
}

