// FUN_0057b420 at 0057b420

void FUN_0057b420(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 unaff_EDI;
  
  piVar3 = FUN_0057b870();
  iVar1 = piVar3[2];
  if (piVar3[1] == *piVar3 + iVar1 * 4) {
    uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    FUN_005ceab0(uVar4);
  }
  puVar2 = (undefined4 *)piVar3[1];
  piVar3[1] = (int)(puVar2 + 1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = unaff_EDI;
  }
  return;
}

