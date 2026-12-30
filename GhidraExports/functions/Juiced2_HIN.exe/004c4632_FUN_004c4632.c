// FUN_004c4632 at 004c4632

void FUN_004c4632(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = 1;
  uVar5 = 0x38;
  puVar3 = &DAT_007a9460;
  puVar4 = &DAT_007a9238;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  uVar1 = FUN_004c5e2a((undefined4 *)0x0);
  FUN_004c2682(1,uVar1,uVar5,iVar6);
  return;
}

