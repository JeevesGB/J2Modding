// FUN_008feb76 at 008feb76

int __thiscall FUN_008feb76(int param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  
  *(undefined4 *)(param_1 + 0x50) = 0;
  iVar1 = FUN_008f130e(param_2);
  if ((-1 < iVar1) &&
     (iVar1 = FUN_008fea91(param_1,2,*(undefined1 *)(*(int *)(param_2 + 8) + 0xe),
                           *(int *)(param_2 + 0x10) != 0), -1 < iVar1)) {
    FUN_008f0d10(0x20);
    iVar1 = param_1 + 0x40;
    *(int *)(param_1 + 0x44) = iVar1;
    *(int *)iVar1 = iVar1;
    FUN_008f0c46(param_1 + 0xc,FUN_008feb65,param_1);
    FUN_008f0c61(param_1 + 0x28,0,2);
    *(undefined4 *)(param_1 + 0x48) = 0x69780;
    DVar2 = GetTickCount();
    *(DWORD *)(param_1 + 0x4c) = DVar2;
    *(undefined4 *)(param_1 + 0xa0) = FUN_008fd9f8;
    *(undefined4 *)(param_1 + 0xa4) = 0x6c000000;
    FUN_0054ce44((undefined4 *)(param_1 + 0xa0),1);
    FUN_008f0d10(0x40);
    iVar1 = 0;
  }
  return iVar1;
}

