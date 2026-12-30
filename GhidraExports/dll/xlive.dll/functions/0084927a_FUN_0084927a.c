// FUN_0084927a at 0084927a

int __fastcall FUN_0084927a(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_00844f92();
  *(undefined1 *)(param_1 + 0xac) = uVar1;
  uVar2 = FUN_008450cb();
  *(undefined4 *)(param_1 + 0xd8) = uVar2;
  iVar3 = (uint)*(byte *)(param_1 + 0xac) * 0x25;
  *(int *)(param_1 + 8) = iVar3;
  iVar3 = FUN_0085b6aa(iVar3,param_1 + 0xb0);
  if (-1 < iVar3) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0xc);
    FUN_00846678(param_1 + 0x10);
    iVar3 = 3;
  }
  return iVar3;
}

