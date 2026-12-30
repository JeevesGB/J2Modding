// FUN_00af4d63 at 00af4d63

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00af4d63(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *_Format;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_1814 [4096];
  char local_814 [2048];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  uVar3 = 0;
  local_8 = 0;
  _Format = (char *)FUN_00af449d(&DAT_0041c448);
  _sprintf(local_814,_Format,param_1);
  iVar1 = FUN_00688746(0x80000006,local_814,0,0x20019,&local_8);
  if (iVar1 == 0) {
    local_14 = 0x1000;
    iVar1 = FUN_0041f753(local_8,&DAT_0041a69c,0,0,local_1814,&local_14);
    if (iVar1 == 0) {
      FUN_00af6704(param_3,local_1814);
      local_10 = 4;
      uVar2 = FUN_00af449d(&DAT_0041c43c);
      iVar1 = FUN_0041f753(local_8,uVar2,0,0,&local_c,&local_10);
      if (iVar1 == 0) {
        if ((param_2 == (char *)0x0) || (local_c == 0)) {
          uVar3 = FUN_00af449d(&PTR_DAT_0041c428);
          FUN_00af6704(param_2,uVar3);
        }
        else {
          _sprintf(param_2,(char *)&PTR_DAT_0041c438,local_c);
        }
        uVar3 = 1;
      }
    }
    FUN_0059dc95(local_8);
  }
  return uVar3;
}

