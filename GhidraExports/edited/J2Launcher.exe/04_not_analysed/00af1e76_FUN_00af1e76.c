// FUN_00af1e76 at 00af1e76

undefined4 __thiscall
FUN_00af1e76(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  iVar1 = FUN_00af13aa(*(undefined4 *)(param_1 + 0x30));
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_00614438(iVar1,0x2d1400,&local_14,0xc,local_dc,200,&local_8,0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 2;
      uVar2 = thunk_FUN_006d4cd5();
      *(undefined4 *)(param_1 + 8) = uVar2;
      _strncpy((char *)(param_1 + 0xc),(char *)&PTR_LAB_0041a880,0x20);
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
        FUN_00af6704(param_3,puVar3);
      }
      if (puVar4 != (undefined1 *)0x0) {
        FUN_00af6704(param_2,puVar4);
      }
      if (puVar5 != (undefined1 *)0x0) {
        FUN_00af6704(param_4,puVar5);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}

