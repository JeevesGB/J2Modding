// FUN_00af5459 at 00af5459

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00af5459(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 local_e3c [1024];
  char local_a3c [1024];
  char local_63c [1028];
  undefined1 local_238;
  char local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0xaf5466;
  local_18 = 0;
  pcVar1 = (char *)FUN_00af449d(&DAT_0041c664);
  _sprintf(local_63c,pcVar1,param_1);
  iVar2 = FUN_00688746(0x80000002,local_63c,0,0x20019,&local_14);
  if (iVar2 == 0) {
    FUN_00b0222f();
    local_8 = 4;
    uVar3 = FUN_00af449d(&PTR_DAT_0041c658);
    FUN_0041f753(local_14,uVar3,0,0,&local_18,&local_8);
    puVar6 = &local_8;
    pcVar1 = local_a3c;
    uVar5 = 0;
    uVar3 = 0;
    local_8 = 0x400;
    pcVar4 = __itoa(param_3,local_1c,10);
    FUN_0041f753(local_14,pcVar4,uVar3,uVar5,pcVar1,puVar6);
    pcVar1 = (char *)FUN_00af449d(&PTR_DAT_0041c64c);
    iVar2 = __strnicmp(local_a3c,pcVar1,5);
    if (iVar2 == 0) {
      local_238 = 0x5c;
      FUN_00b02294(local_a3c);
      iVar2 = FUN_00aef723();
      pcVar4 = &DAT_0041c640;
      *(int *)(param_2 + 0x781) = iVar2 + -2;
      pcVar1 = (char *)FUN_00af542b(1);
      iVar2 = __stricmp(pcVar1,pcVar4);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0x785) = 1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x781) = 0;
    }
    _strncpy((char *)(param_2 + 0x7dd),local_a3c,0x100);
    pcVar1 = (char *)FUN_00af449d(&PTR_DAT_0041c618);
    _sprintf(local_63c,pcVar1,local_a3c);
    iVar2 = _strncmp(local_a3c,"a}3",3);
    if (iVar2 == 0) {
      *(undefined4 *)(param_2 + 0x78d) = 1;
    }
    iVar2 = FUN_00688746(0x80000002,local_63c,0,0x20019,&local_c);
    if (iVar2 == 0) {
      local_8 = 0x40;
      uVar3 = FUN_00af449d(&PTR_LAB_0041c5fc);
      FUN_0041f753(local_c,uVar3,0,0,param_2 + 0x79d,&local_8);
      local_8 = 4;
      uVar3 = FUN_00af449d(&PTR_DAT_0041c5ec);
      FUN_0041f753(local_c,uVar3,0,0,param_2 + 0x791,&local_8);
      local_8 = 0x400;
      uVar3 = FUN_00af449d(&DAT_0041c5dc);
      FUN_0041f753(local_c,uVar3,0,0,local_63c,&local_8);
      iVar2 = _strcmp(local_63c,(char *)&PTR_DAT_0041c5b4);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0x785) = 1;
      }
      FUN_00af6704(local_e3c,&DAT_00419223);
      local_8 = 0x400;
      uVar3 = FUN_00af449d(&PTR_DAT_0041c4c0);
      iVar2 = FUN_0041f753(local_c,uVar3,0,0,local_e3c,&local_8);
      if (iVar2 == 0) {
        pcVar1 = (char *)FUN_00af449d(&PTR_DAT_0041c584);
        _sprintf(local_63c,pcVar1,local_e3c);
        iVar2 = FUN_00688746(0x80000002,local_63c,0,0x20019,&local_10);
        if (iVar2 == 0) {
          local_8 = 0x100;
          uVar3 = FUN_00af449d(&PTR_DAT_0041c474);
          FUN_0041f753(local_10,uVar3,0,0,param_2 + 0x581,&local_8);
          local_8 = 0x100;
          uVar3 = FUN_00af449d(&DAT_0041c464);
          FUN_0041f753(local_10,uVar3,0,0,param_2 + 0x681,&local_8);
          local_8 = 0x100;
          uVar3 = FUN_00af449d(&DAT_0041c574);
          FUN_0041f753(local_10,uVar3,0,0,param_2 + 0x181,&local_8);
          FUN_0059dc95(local_10);
        }
      }
      FUN_0059dc95(local_c);
    }
    FUN_0059dc95(local_14);
    FUN_00b01f75();
  }
  return local_18;
}

