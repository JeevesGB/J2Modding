// FUN_00548166 at 00548166

undefined4 FUN_00548166(undefined4 param_1,uint param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    puVar2 = (undefined4 *)(param_3 + 0x10);
    do {
      cVar1 = FUN_005480f7(param_1,*puVar2);
      if (cVar1 == '\0') {
        return 0x57;
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 10;
    } while (uVar3 < param_2);
  }
  return 0;
}

