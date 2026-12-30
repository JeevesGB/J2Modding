// FUN_0055d56f at 0055d56f

undefined4 __thiscall
FUN_0055d56f(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = *(uint *)(&DAT_00a62c18 + param_2 * 0xc);
  puVar3 = *(undefined4 **)(param_1 + 0x1c);
  while( true ) {
    if (puVar3 == (undefined4 *)(param_1 + 0x1c)) {
      return 0;
    }
    iVar2 = FUN_0055d1ce(puVar3[-0x8d]);
    if ((((iVar2 == param_2) && (((~uVar1 & 1) != 0 || (puVar3[-0x8c] == param_3)))) &&
        (((~(uVar1 >> 1) & 1) != 0 || ((puVar3[-0x8a] == param_4 && (puVar3[-0x89] == param_5))))))
       && ((puVar3[-0x88] == param_6 && (puVar3[-0x87] == param_7)))) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  return 1;
}

