// FUN_00951344 at 00951344

undefined4 __thiscall FUN_00951344(int param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  
  puVar2 = *(ushort **)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 8) = 1;
  uVar1 = *puVar2;
  if ((uVar1 == 0xd) || ((0x1f < uVar1 && (uVar1 != 0x7f)))) {
    iVar3 = *(int *)(param_1 + 200);
    if (iVar3 != 0) {
      FUN_009504d2();
    }
    FUN_0094fc7e(*puVar2);
    if (iVar3 != 0) {
      FUN_0094e4e0();
    }
  }
  return 0;
}

