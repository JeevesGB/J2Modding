// FUN_00af57ff at 00af57ff

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_00af57ff(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_530 [512];
  char local_330 [512];
  undefined1 local_130 [256];
  undefined4 local_30;
  char local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  char local_d;
  undefined4 local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xaf580c;
  _memset(&local_30,0,8);
  local_30 = 8;
  local_28 = 0;
  iVar1 = FUN_00614438(param_1,0x41018,0,0,&local_30,8,&local_28,0);
  if (iVar1 == 0) {
    return 0;
  }
  local_d = local_2c;
  pcVar2 = (char *)FUN_00af449d(&DAT_0041c6fc);
  _sprintf(local_330,pcVar2,(int)local_d);
  local_14 = 0;
  iVar1 = FUN_00688746(0x80000002,local_330,0,0x20019,&local_14);
  if (iVar1 != 0) goto LAB_00af5b2c;
  local_c = 0x200;
  uVar3 = FUN_00af449d(&PTR_DAT_0041c4c0);
  iVar1 = FUN_0041f753(local_14,uVar3,0,0,local_530,&local_c);
  if (iVar1 == 0) {
    FUN_00af6704(param_2 + 0x481,local_530);
    pcVar2 = (char *)FUN_00af449d(&DAT_0041c6d0);
    _sprintf(local_330,pcVar2,local_530);
    local_1c = 0;
    iVar1 = FUN_00688746(0x80000002,local_330,0,0x20019,&local_1c);
    if (iVar1 == 0) {
      local_c = 0x100;
      uVar3 = FUN_00af449d(&PTR_DAT_0041c6c0);
      iVar1 = FUN_0041f753(local_1c,uVar3,0,0,local_330,&local_c);
      if (iVar1 == 0) {
        uStack_8 = CONCAT13(1,(undefined3)uStack_8);
        uVar3 = FUN_00af2512(local_330);
        FUN_00af6704(param_2 + 0x381,uVar3);
      }
      local_18 = 0;
      do {
        iVar1 = FUN_00af5459(local_530,param_2,local_18);
        local_18 = local_18 + 1;
      } while (local_18 < iVar1);
      iVar1 = FUN_00af4562(param_2 + 0x381,1);
      if (iVar1 == 0) {
        FUN_00af6704(local_130,param_2 + 0x581);
        puVar4 = (undefined1 *)FUN_00af6fb4(local_130,0x2e);
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0;
        }
        uVar3 = FUN_00af449d(&PTR_DAT_0041c6b4);
        FUN_00af6714(local_130,uVar3);
        iVar1 = FUN_00af4562(local_130,1);
        if (iVar1 != 0) {
          FUN_00af6704(param_2 + 0x381,local_130);
          uStack_8 = CONCAT13(1,(undefined3)uStack_8);
        }
      }
      FUN_0059dc95(local_1c);
    }
    else {
      FUN_00af6704(local_130,param_2 + 0x481);
      iVar1 = FUN_00af4562(local_130,1);
      if (iVar1 == 0) {
        uVar3 = FUN_00af449d(&PTR_DAT_0041c6b4);
        FUN_00af6714(local_130,uVar3);
        iVar1 = FUN_00af4562(local_130,1);
        if (iVar1 == 0) goto LAB_00af5ab0;
      }
      FUN_00af6704(param_2 + 0x381,local_130);
      uStack_8 = CONCAT13(1,(undefined3)uStack_8);
    }
  }
LAB_00af5ab0:
  local_20 = 0;
  local_c = 4;
  uVar3 = FUN_00af449d(&PTR_DAT_0041c6a4);
  iVar1 = FUN_0041f753(local_14,uVar3,0,0,&local_20,&local_c);
  *(uint *)(param_2 + 0x795) = ~-(uint)(iVar1 != 0) & local_20;
  local_24 = 0;
  local_c = 4;
  uVar3 = FUN_00af449d(&DAT_0041c694);
  iVar1 = FUN_0041f753(local_14,uVar3,0,0,&local_24,&local_c);
  *(uint *)(param_2 + 0x799) = ~-(uint)(iVar1 != 0) & local_24;
  FUN_0059dc95(local_14);
LAB_00af5b2c:
  return uStack_8 >> 0x18;
}

