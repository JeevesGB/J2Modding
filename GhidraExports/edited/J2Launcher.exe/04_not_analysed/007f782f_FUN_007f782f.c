// FUN_007f782f at 007f782f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007f782f(char param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_15f8 [96];
  char local_1478;
  undefined1 local_114 [256];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0x7f783c;
  local_14 = 0;
  uVar2 = FUN_004df92b(&DAT_00c900b0);
  iVar3 = (*DAT_00cc778a)(0x80000006,uVar2,&local_8);
  pcVar1 = DAT_00cc7792;
  if (iVar3 == 0) {
    local_c = 0;
    local_10 = 0xff;
    iVar3 = (*DAT_00cc7792)(local_8,0,local_114,&local_10,0,0,0,0);
    if (iVar3 == 0) {
LAB_007f789c:
      iVar3 = FUN_007f741c(local_114,local_15f8);
      if (iVar3 == 0) goto LAB_007f78d4;
      iVar3 = _tolower((int)local_1478);
      iVar4 = _tolower((int)param_1);
      if (iVar3 != iVar4) goto LAB_007f78d4;
      if (param_2 != 0) {
        FUN_005d8620(param_2,local_114);
      }
      if (param_3 != (undefined4 *)0x0) {
        puVar5 = local_15f8;
        for (iVar3 = 0x538; iVar3 != 0; iVar3 = iVar3 + -1) {
          *param_3 = *puVar5;
          puVar5 = puVar5 + 1;
          param_3 = param_3 + 1;
        }
        *(undefined1 *)param_3 = *(undefined1 *)puVar5;
      }
      local_14 = 1;
    }
LAB_007f792e:
    (*DAT_00cc773e)(local_8);
  }
  else {
    local_14 = 0;
  }
  return local_14;
LAB_007f78d4:
  local_c = local_c + 1;
  local_10 = 0xff;
  iVar3 = (*pcVar1)(local_8,local_c,local_114,&local_10,0,0,0,0);
  if (iVar3 != 0) goto LAB_007f792e;
  goto LAB_007f789c;
}

