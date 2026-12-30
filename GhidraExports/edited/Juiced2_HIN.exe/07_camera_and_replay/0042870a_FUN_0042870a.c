// FUN_0042870a at 0042870a

void FUN_0042870a(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  puVar1 = FUN_00574cf0();
  puVar2 = (undefined4 *)FUN_00401063(8,0x10,0,0,puVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = CRaceLab_ReplaySceneParser::vftable;
    puVar2[1] = unaff_ESI;
  }
  FUN_00428744(puVar2);
  return;
}

