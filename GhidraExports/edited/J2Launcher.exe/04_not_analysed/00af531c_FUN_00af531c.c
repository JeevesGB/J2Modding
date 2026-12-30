// FUN_00af531c at 00af531c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00af531c(char param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_15f8 [96];
  char local_1478;
  undefined1 local_114 [256];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0xaf5329;
  local_14 = 0;
  uVar1 = FUN_00af449d(&DAT_0041c55c);
  iVar2 = (*(code *)&LAB_00483aba_3)(0x80000006,uVar1,&local_8);
  if (iVar2 == 0) {
    local_c = 0;
    local_10 = 0xff;
    iVar2 = FUN_0041cdbb(local_8,0,local_114,&local_10,0,0,0,0);
    if (iVar2 == 0) {
LAB_00af5389:
      iVar2 = FUN_00af4f09(local_114,local_15f8);
      if (iVar2 == 0) goto LAB_00af53c1;
      iVar2 = _tolower((int)local_1478);
      iVar3 = _tolower((int)param_1);
      if (iVar2 != iVar3) goto LAB_00af53c1;
      if (param_2 != 0) {
        FUN_00af6704(param_2,local_114);
      }
      if (param_3 != (undefined4 *)0x0) {
        puVar4 = local_15f8;
        for (iVar2 = 0x538; iVar2 != 0; iVar2 = iVar2 + -1) {
          *param_3 = *puVar4;
          puVar4 = puVar4 + 1;
          param_3 = param_3 + 1;
        }
        *(undefined1 *)param_3 = *(undefined1 *)puVar4;
      }
      local_14 = 1;
    }
LAB_00af541b:
    FUN_0059dc95(local_8);
  }
  else {
    local_14 = 0;
  }
  return local_14;
LAB_00af53c1:
  local_c = local_c + 1;
  local_10 = 0xff;
  iVar2 = FUN_0041cdbb(local_8,local_c,local_114,&local_10,0,0,0,0);
  if (iVar2 != 0) goto LAB_00af541b;
  goto LAB_00af5389;
}

