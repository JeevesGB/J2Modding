// FUN_0047fbbf at 0047fbbf

void __fastcall FUN_0047fbbf(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x110) + 8);
  puVar2 = (undefined4 *)(param_1 + 0x18);
  iVar3 = 0x10;
  do {
    puVar4[-2] = puVar2[-2];
    puVar4[-1] = puVar2[-1];
    uVar1 = *puVar2;
    puVar2 = puVar2 + 4;
    *puVar4 = uVar1;
    puVar4 = puVar4 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

