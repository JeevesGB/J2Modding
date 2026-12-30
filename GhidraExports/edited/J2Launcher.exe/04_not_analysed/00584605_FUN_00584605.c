// FUN_00584605 at 00584605

undefined4 __thiscall
FUN_00584605(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_dc [12];
  int local_d0;
  int local_cc;
  int local_c8;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  _memset(local_dc,0,200);
  iVar1 = FUN_00583a02(*(undefined4 *)(param_1 + 0x30));
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = (*DAT_00cc75ae)(iVar1,0x2d1400,&local_14,0xc,local_dc,200,&local_8,0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 2;
      uVar2 = (*DAT_00cc7492)();
      *(undefined4 *)(param_1 + 8) = uVar2;
      _strncpy((char *)(param_1 + 0xc),s_DeviceIoControl_00c63a98,0x20);
      uVar2 = 8;
    }
    else {
      if (local_cc == 0) {
        puVar3 = (undefined1 *)0x0;
      }
      else {
        puVar3 = local_dc + local_cc;
      }
      if (local_c8 == 0) {
        puVar5 = (undefined1 *)0x0;
      }
      else {
        puVar5 = local_dc + local_c8;
      }
      if (local_d0 == 0) {
        puVar4 = (undefined1 *)0x0;
      }
      else {
        puVar4 = local_dc + local_d0;
      }
      if (puVar3 != (undefined1 *)0x0) {
        FUN_005d8620(param_3,puVar3);
      }
      if (puVar4 != (undefined1 *)0x0) {
        FUN_005d8620(param_2,puVar4);
      }
      if (puVar5 != (undefined1 *)0x0) {
        FUN_005d8620(param_4,puVar5);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}

