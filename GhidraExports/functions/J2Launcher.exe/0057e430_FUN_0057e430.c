// FUN_0057e430 at 0057e430

uint FUN_0057e430(void)

{
  undefined *puVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined2 uVar4;
  int iVar5;
  code *pcVar6;
  
  FUN_00474bc7(PTR_DAT_00ae9278,PTR_DAT_00ae927c);
  iVar5 = FUN_00475555(PTR_DAT_00ae927c);
  pcVar3 = DAT_00cc762e;
  if (iVar5 == 0) {
    DAT_00a116c8 = 0;
    return 0x80000a01;
  }
  DAT_00a116c8 = 1;
  if (DAT_00a116cc != 0) {
    (*DAT_00cc762e)(DAT_00a116cc);
  }
  puVar2 = PTR_FUN_00cc754e;
  DAT_00a116cc = (*(code *)PTR_FUN_00cc754e)(s_PID32_DLL_00c669c4);
  puVar1 = PTR_FUN_00cc74e2;
  if (DAT_00a116cc == 0) {
    return 0x80000b10;
  }
  iVar5 = (*(code *)PTR_FUN_00cc74e2)(DAT_00a116cc,s_L16load_00c669bc);
  if (iVar5 != 0) {
    DAT_00ad2a04 = iVar5;
    iVar5 = (*(code *)puVar1)(DAT_00a116cc,s_L16getacc_00c669b0);
    if (iVar5 != 0) {
      DAT_00ad2a10 = iVar5;
      iVar5 = (*(code *)puVar1)(DAT_00a116cc,s_L16putacc_00c669a4);
      if (iVar5 != 0) {
        DAT_00ad2a08 = iVar5;
        iVar5 = (*(code *)puVar1)(DAT_00a116cc,s_L16unload_00c66998);
        if (iVar5 != 0) {
          DAT_00ad2a0c = iVar5;
          if (DAT_00a116d4 != 0) {
            (*pcVar3)(DAT_00a116d4);
          }
          DAT_00a116d4 = (*(code *)puVar2)(s_WNASPI32_DLL_00c66988);
          if (DAT_00a116d4 == 0) {
            return 0x80000a00;
          }
          pcVar6 = (code *)(*(code *)puVar1)(DAT_00a116d4,s_GetASPI32SupportInfo_00c66970);
          if (pcVar6 == (code *)0x0) {
            return 0x80000a02;
          }
          DAT_00ad2a14 = pcVar6;
          iVar5 = (*(code *)puVar1)(DAT_00a116d4,s_SendASPI32Command_00c6695c);
          if (iVar5 == 0) {
            return 0x80000a03;
          }
          DAT_00ad2a70 = iVar5;
          uVar4 = (*DAT_00ad2a14)();
          if ((char)((ushort)uVar4 >> 8) == '\x01') {
            DAT_00a116d0 = 1;
            return (uint)(byte)uVar4;
          }
          if (DAT_00a116d4 != 0) {
            (*pcVar3)(DAT_00a116d4);
          }
          DAT_00a116d0 = 0;
          return 0x80000a04;
        }
      }
    }
  }
  return 0x80000b10;
}

