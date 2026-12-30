// FUN_0052425b at 0052425b

undefined4 __fastcall FUN_0052425b(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_2 + 0xc);
  uVar1 = *puVar5;
  puVar2 = *(undefined4 **)(param_2 + 0x10);
  puVar4 = puVar5 + 1;
  iVar3 = (int)puVar4 - (int)puVar5;
  if (puVar4 != puVar2) {
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar4 != *(undefined4 **)(param_2 + 0x10));
  }
  *(undefined4 **)(param_2 + 0x10) = puVar2 + -(iVar3 >> 2);
  return uVar1;
}

