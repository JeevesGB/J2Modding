// FUN_008328ca at 008328ca

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_008328ca(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int local_8;
  
  local_8 = 0;
  param_3 = param_3 + -1;
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
  do {
    while( true ) {
      iVar6 = 0;
      if (0 < (int)puVar2[3]) break;
      iVar6 = FUN_00761d53(*(undefined4 *)(param_1 + 0x24),puVar2[2],*puVar2);
      if (iVar6 < 1) {
        FUN_0076216b(param_1);
        *param_2 = 0;
        if (iVar6 < 0) {
          if (0 < local_8) {
            return local_8;
          }
          return iVar6;
        }
        if (iVar6 == 0) {
          return local_8;
        }
      }
      puVar2[4] = 0;
      puVar2[3] = iVar6;
    }
    iVar3 = puVar2[2];
    iVar4 = puVar2[4];
    bVar5 = false;
    if (0 < (int)puVar2[3]) {
      do {
        if (param_3 <= iVar6) break;
        puVar1 = param_2 + 1;
        *param_2 = *(undefined1 *)(iVar6 + iVar3 + iVar4);
        param_2 = puVar1;
        if (*(char *)(iVar6 + iVar3 + iVar4) == '\n') {
          bVar5 = true;
          iVar6 = iVar6 + 1;
          break;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)puVar2[3]);
    }
    local_8 = local_8 + iVar6;
    param_3 = param_3 - iVar6;
    puVar2[3] = puVar2[3] - iVar6;
    puVar2[4] = puVar2[4] + iVar6;
    if ((bVar5) || (param_3 == 0)) {
      *param_2 = 0;
      return local_8;
    }
  } while( true );
}

