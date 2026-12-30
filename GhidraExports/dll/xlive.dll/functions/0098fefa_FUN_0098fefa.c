// FUN_0098fefa at 0098fefa

int FUN_0098fefa(undefined4 *param_1)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)*(ushort *)(param_1 + 6);
  iVar4 = (uint)*(ushort *)((int)param_1 + 0x1a) * 0xc;
  if (uVar3 != 0) {
    puVar2 = (uint *)param_1[7];
    do {
      iVar4 = iVar4 + 0xc;
      if ((*puVar2 >> 0x1c == 4) || (*puVar2 >> 0x1c == 6)) {
        iVar4 = iVar4 + puVar2[4];
      }
      puVar2 = puVar2 + 6;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  cVar1 = FUN_0098fdcf(*param_1);
  if (cVar1 == '\0') {
    iVar4 = iVar4 + 0x54;
  }
  return iVar4;
}

