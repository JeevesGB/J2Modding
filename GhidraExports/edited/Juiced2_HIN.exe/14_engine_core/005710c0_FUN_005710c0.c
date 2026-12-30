// FUN_005710c0 at 005710c0

void __fastcall FUN_005710c0(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *unaff_EDI;
  bool bVar5;
  
  unaff_EDI[5] = in_EAX;
  uVar1 = 0;
  bVar5 = DAT_007a0c54 != 0;
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = jet::public_interface::IAsyncTask::vftable;
  unaff_EDI[6] = param_1;
  unaff_EDI[4] = 0;
  if (bVar5) {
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
  InterlockedIncrement(&DAT_007a0ba0);
  return;
}

