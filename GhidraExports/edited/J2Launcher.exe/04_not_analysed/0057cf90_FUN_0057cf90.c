// FUN_0057cf90 at 0057cf90

undefined4 FUN_0057cf90(void)

{
  int iVar1;
  char *pcStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined1 local_10 [16];
  
  puStack_14 = PTR_DAT_00ae927c;
  puStack_18 = PTR_DAT_00ae9278;
  puStack_1c = (undefined *)0x57cfa5;
  FUN_00474bc7();
  puStack_1c = PTR_DAT_00ae927c;
  pcStack_20 = (char *)0x57cfb1;
  iVar1 = FUN_004756fb();
  puStack_14 = local_10;
  if (iVar1 != 0) {
    puStack_18 = (undefined *)0x20019;
    puStack_1c = (undefined *)0x0;
    pcStack_20 = s_SYSTEM_CurrentControlSet_Service_00c668c4;
    iVar1 = (*DAT_00cc7746)();
    if (iVar1 == 0) {
      puStack_1c = (undefined *)0x4;
      (*DAT_00cc7742)(0x80000002,s_Count_00c668bc,0,&puStack_18,&pcStack_20,&puStack_1c);
    }
    else {
      pcStack_20 = (char *)0x0;
    }
    (*DAT_00cc773e)(0x80000002);
    DAT_00a10d30 = 1;
    return 0x80000002;
  }
  return 0xffffffff;
}

