// FUN_006add1e at 006add1e

undefined4 __cdecl FUN_006add1e(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  u_long uVar6;
  char *pcVar7;
  
  puVar1 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    param_1 = (undefined4 *)0x0;
    FUN_006ab28c();
    FUN_006aa007(puVar1);
    iVar3 = puVar1[2];
    while ((iVar3 != 0 && (DAT_00796c7c == 0))) {
      iVar3 = FUN_006aa01b((int)puVar1);
      uVar2 = *(undefined4 *)(iVar3 + 0x18);
      if (DAT_00796ca4 == (code *)0x0) {
        DAT_00796ca4 = (code *)FUN_006adb14(0);
      }
      iVar4 = (*DAT_00796ca4)(uVar2,0,0,&param_1);
      if (iVar4 == 0) {
        pcVar7 = *(char **)(iVar3 + 0x18);
        uVar6 = ntohl(*(u_long *)(param_1[6] + 4));
      }
      else {
        pcVar7 = (char *)0x0;
        uVar6 = 0;
      }
      FUN_006ab0aa((uint)*(byte *)(iVar3 + 0x14),uVar6,pcVar7);
      if (param_1 != (undefined4 *)0x0) {
        FUN_006adc71();
      }
      FUN_006aa00d((int)puVar1);
      iVar3 = puVar1[2];
    }
    FUN_006aa007(puVar1);
    while (puVar1[2] != 0) {
      puVar5 = (undefined4 *)FUN_006aa01b((int)puVar1);
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)*puVar5)(1);
      }
      FUN_006aa00d((int)puVar1);
    }
    FUN_006aa08d(puVar1);
    thunk_FUN_006aa08d(puVar1);
    FUN_006a9f27((int)puVar1);
    FUN_006ab297();
    uVar2 = 0;
  }
  return uVar2;
}

