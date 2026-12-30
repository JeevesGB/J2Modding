// FUN_0056ef40 at 0056ef40

void FUN_0056ef40(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *unaff_EDI;
  bool bVar5;
  
  bVar5 = DAT_007a0c54 == 0;
  *unaff_EDI = jet::internal::ThreadCmdBase::ICommand::vftable;
  unaff_EDI[1] = 1;
  if (bVar5) {
    uVar1 = 0;
  }
  else {
    piVar2 = FUN_0057b870();
    if ((piVar2[1] - *piVar2 & 0xfffffffcU) == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      puVar3 = FUN_0057b870();
      uVar1 = *(undefined4 *)(puVar3[1] + -4);
    }
  }
  unaff_EDI[2] = uVar1;
  puVar4 = FUN_00574ec0();
  unaff_EDI[3] = (uint)(byte)puVar4[*(int *)(puVar4 + 100)];
  return;
}

