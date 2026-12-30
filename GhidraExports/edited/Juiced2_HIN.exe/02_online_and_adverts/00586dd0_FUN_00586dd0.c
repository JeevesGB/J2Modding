// FUN_00586dd0 at 00586dd0

void FUN_00586dd0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int *in_EAX;
  uint uVar4;
  undefined2 *unaff_EDI;
  
  iVar2 = in_EAX[2];
  if (in_EAX[1] == iVar2 * 0x4c + *in_EAX) {
    uVar4 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    FUN_005886d0(uVar4);
  }
  puVar3 = (undefined2 *)in_EAX[1];
  in_EAX[1] = (int)(puVar3 + 0x26);
  if (puVar3 != (undefined2 *)0x0) {
    puVar1 = (undefined4 *)(puVar3 + 4);
    *puVar3 = *unaff_EDI;
    *(undefined ***)(puVar3 + 2) = jet::Network::User::vftable;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      *(undefined4 *)(puVar3 + 6) = 0;
    }
    *(undefined4 *)(puVar3 + 0x24) = *(undefined4 *)(unaff_EDI + 0x24);
    *puVar1 = *(undefined4 *)(unaff_EDI + 4);
    *(undefined4 *)(puVar3 + 6) = *(undefined4 *)(unaff_EDI + 6);
  }
  return;
}

