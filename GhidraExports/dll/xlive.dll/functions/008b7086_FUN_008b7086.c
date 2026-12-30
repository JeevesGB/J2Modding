// FUN_008b7086 at 008b7086

int __thiscall FUN_008b7086(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x118) = *param_2;
  iVar1 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),param_1 + 0x24,100,0xffffffff);
  if (-1 < iVar1) {
    FUN_0087cfb6();
    uVar2 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x10));
    FUN_008aad4c(uVar2);
    uVar2 = FUN_008a1d1e();
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
    FUN_008b6f4e(uVar2);
    FUN_009cf539(param_1 + 0xf8,uVar2,0x10);
    FUN_008b6d9d();
    iVar1 = 0;
  }
  return iVar1;
}

