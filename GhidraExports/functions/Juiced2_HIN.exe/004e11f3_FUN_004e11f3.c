// FUN_004e11f3 at 004e11f3

int FUN_004e11f3(void)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x2d8,0x10,0,0,piVar1);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    FUN_0040c924((undefined4 *)(iVar2 + 0x10));
    puVar4 = (undefined4 *)(in_EAX + 0x10);
    puVar5 = (undefined4 *)(iVar2 + 0x20);
    for (iVar3 = 0xae; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return iVar2;
}

