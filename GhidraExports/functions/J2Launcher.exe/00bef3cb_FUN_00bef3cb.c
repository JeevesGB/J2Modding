// FUN_00bef3cb at 00bef3cb

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

void FUN_00bef3cb(char *param_1)

{
  int *piVar1;
  int iVar2;
  char *_Memory;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char acStack_6402c [4];
  undefined4 uStack_64028;
  int iStack_64024;
  undefined4 uStack_64020;
  int iStack_6401c;
  undefined1 auStack_64014 [409576];
  undefined1 local_2c [16];
  int local_1c;
  int local_18;
  int local_14;
  int local_10 [3];
  
  local_10[2] = 0;
  local_10[1] = 0x64219fd2;
  local_10[2] = (*(code *)0x491cc)(0,1,0,0);
  _Memory = param_1;
  if (local_10[2] != 0) {
    while( true ) {
      _memset(local_2c,0,0x14);
      local_1c = local_10[2];
      (*(code *)0xcb1dc)(local_10[2]);
      local_14 = FUN_004d4d10(param_1,acStack_6402c,0x64000,local_10,local_2c);
      iVar2 = FUN_0048a82d();
      if (((local_14 == 0) &&
          (((iVar2 != 0x3e5 ||
            (iVar2 = (*(code *)0x155c24)(2,local_10 + 1,0,0xffffffff), iVar2 != 1)) ||
           (iVar2 = (*(code *)0x571ca)(local_10[2],local_2c,local_10,0), iVar2 == 0)))) ||
         (local_10[0] == 0)) break;
      _Memory = _malloc(0x20000);
      *_Memory = acStack_6402c[0];
      *(undefined4 *)(_Memory + 4) = uStack_64028;
      *(int *)(_Memory + 8) = iStack_64024;
      *(undefined4 *)(_Memory + 0xc) = uStack_64020;
      piVar1 = (int *)(_Memory + 0x10);
      *piVar1 = iStack_6401c;
      uVar5 = -(uint)(acStack_6402c[0] != '\0') & (uint)&uStack_64028;
      if (iStack_64024 == 6) {
        uVar3 = 0;
      }
      else if (iStack_64024 == 7) {
        uVar3 = FUN_00bef16d(uVar5,auStack_64014,uStack_64020,_Memory + 0x18,piVar1);
      }
      else {
        uVar3 = FUN_00bf0aa9(&DAT_004203f8,uVar5,iStack_64024,auStack_64014,uStack_64020,
                             _Memory + 0x18,piVar1,0x40160c);
      }
      *(undefined4 *)(_Memory + 0x14) = uVar3;
      _memset(local_2c,0,0x14);
      local_1c = local_10[2];
      (*(code *)0xcb1dc)(local_10[2]);
      iVar2 = *piVar1;
      local_14 = (*(code *)0xc91cc)(param_1,_Memory,iVar2 + 0x1c,&local_18,local_2c);
      iVar4 = FUN_0048a82d();
      if (((local_14 == 0) &&
          (((iVar4 != 0x3e5 ||
            (iVar4 = (*(code *)0x155c24)(2,local_10 + 1,0,0xffffffff), iVar4 != 1)) ||
           (iVar4 = (*(code *)0x571ca)(local_10[2],local_2c,local_10,0), iVar4 == 0)))) ||
         (iVar2 + 0x1c != local_18)) break;
    }
  }
  _free(_Memory);
  (*(code *)0x1c949a)(local_10[2]);
  FUN_0040a6eb(param_1);
  FUN_0058ad2b(param_1);
  (*(code *)0x1c949a)(param_1);
  return;
}

