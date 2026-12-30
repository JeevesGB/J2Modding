// FUN_00776363 at 00776363

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00776363(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_5c [16];
  undefined1 local_1c [16];
  int local_c;
  undefined4 local_8;
  
  local_8 = 0x77636e;
  iVar3 = 0;
  iVar5 = 0;
  FUN_0076494c(local_1c);
  local_c = *(int *)(param_5 + 8);
  if (0 < param_2) {
    do {
      local_8 = CONCAT13((char)iVar3,
                         CONCAT12((char)((uint)iVar3 >> 8),
                                  CONCAT11((char)((uint)iVar3 >> 0x10),(char)((uint)iVar3 >> 0x18)))
                        );
      FUN_00764959(local_1c,param_5,0);
      FUN_00764a59(local_1c,param_3,param_4);
      FUN_00764a59(local_1c,&local_8,4);
      iVar1 = local_c + iVar5;
      if (param_2 < iVar1) {
        FUN_00764a6f(local_1c,local_5c,0);
        puVar4 = local_5c;
        puVar6 = (undefined4 *)(iVar5 + param_1);
        for (uVar2 = (uint)(param_2 - iVar5) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar2 = param_2 - iVar5 & 3; iVar5 = param_2, uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
      }
      else {
        FUN_00764a6f(local_1c,iVar5 + param_1,0);
        iVar5 = iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar5 < param_2);
  }
  FUN_00764ae1(local_1c);
  return 0;
}

