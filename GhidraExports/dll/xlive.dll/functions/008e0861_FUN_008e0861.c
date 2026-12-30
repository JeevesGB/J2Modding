// FUN_008e0861 at 008e0861

void __thiscall
FUN_008e0861(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,uint param_6,
            uint param_7)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x15248 + param_2 * 4);
  if (iVar2 != 0) {
    iVar1 = param_3 * 0xd8 + 0x30 + iVar2;
    FUN_008db9c9();
    *(uint *)(iVar1 + 0x18) = ~param_6 & *(uint *)(iVar1 + 0x18) | param_7;
    FUN_008e0726(iVar2,param_3);
    FUN_008db9d3();
  }
  return;
}

