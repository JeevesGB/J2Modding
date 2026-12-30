// FUN_005d3950 at 005d3950

undefined4 FUN_005d3950(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  
  iVar1 = *unaff_ESI;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_00401063(0x4c,0x10,0,0,piVar2);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_005d38b0(puVar3);
    }
    *unaff_EDI = puVar3;
    if ((*(uint *)((int)puVar3 + *(int *)(puVar3[1] + 4) + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      return 0;
    }
  }
  else {
    *unaff_EDI = *(undefined4 *)(iVar1 + 8);
    InterlockedIncrement
              ((LONG *)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 4) + 8 + *(int *)(iVar1 + 8)));
  }
  return 1;
}

