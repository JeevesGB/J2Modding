// FUN_008fa0e5 at 008fa0e5

void __thiscall FUN_008fa0e5(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  FUN_008f957b(param_2,param_3);
  iVar1 = param_2 * 0x80 + 0xa0 + param_1;
  if ((*(uint *)(param_1 + 4) & 0x200000) != 0) {
    if (param_3 != 0) {
      FUN_0090269b();
    }
    FUN_00900fac(param_2);
    FUN_008fee22(param_2);
    uVar2 = *(uint *)(iVar1 + 0x60);
    if (uVar2 != 0) {
      if ((uVar2 <= *(uint *)(param_1 + 0x44c)) &&
         (*(uint *)(param_1 + 0x44c) < (uint)*(byte *)(iVar1 + 0x6a) * 0x138 + uVar2)) {
        FUN_008f949f();
      }
      if ((*(uint *)(iVar1 + 0x60) <= *(uint *)(param_1 + 0xa1c)) &&
         (*(uint *)(param_1 + 0xa1c) <
          (uint)*(byte *)(iVar1 + 0x6a) * 0x138 + *(uint *)(iVar1 + 0x60))) {
        *(undefined4 *)(param_1 + 0xa10) = 0;
        *(undefined4 *)(param_1 + 0xa1c) = 0;
      }
      uVar2 = *(uint *)(param_1 + 0x41c);
      if ((*(uint *)(iVar1 + 0x60) <= uVar2) &&
         (uVar2 < (uint)*(byte *)(iVar1 + 0x6a) * 0x138 + *(uint *)(iVar1 + 0x60))) {
        *(uint *)(param_1 + 0x41c) = 0;
      }
      iVar3 = *(int *)(iVar1 + 0x60);
      for (uVar2 = (uint)*(byte *)(iVar1 + 0x6a); uVar2 != 0; uVar2 = uVar2 - 1) {
        FUN_008f8c65(param_2,iVar3,0);
        iVar3 = iVar3 + 0x138;
      }
      FUN_008caa29(*(undefined4 *)(iVar1 + 0x60));
      *(undefined4 *)(iVar1 + 0x60) = 0;
    }
    if (*(int *)(iVar1 + 0x5c) != 0) {
      uVar2 = (uint)*(ushort *)(iVar1 + 100);
      iVar3 = uVar2 * 0xf4 + -0xf4 + *(int *)(iVar1 + 0x5c);
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        FUN_008f9cb5(param_2,param_2,iVar3,0,0,1);
        iVar3 = iVar3 + -0xf4;
      }
      FUN_008caa29(*(undefined4 *)(iVar1 + 0x5c));
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      *(undefined2 *)(iVar1 + 100) = 0;
    }
    if ((*(byte *)(iVar1 + 0x66) & 4) != 0) {
      FUN_008fe723(0xffffffff);
    }
    *(undefined2 *)(iVar1 + 0x66) = 0;
    *(undefined1 *)(iVar1 + 0x68) = 0;
    if (param_3 == 0) {
      FUN_00902e30(1);
      FUN_008fd883();
    }
  }
  FUN_008fdcf3();
  if (param_3 != 0) {
    iVar1 = *(int *)(param_1 + 0xa0c);
    if (iVar1 != 0) {
      FUN_008caa29(iVar1);
      *(int *)(param_1 + 0xa0c) = 0;
    }
    iVar1 = *(int *)(param_1 + 0xa20);
    if (iVar1 != 0) {
      FUN_008caa29(iVar1);
      *(int *)(param_1 + 0xa20) = 0;
    }
    FUN_008f0d10(0x2000000);
    FUN_00902df0();
  }
  return;
}

