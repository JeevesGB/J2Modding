// FUN_004de4c2 at 004de4c2

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int __thiscall FUN_004de4c2(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  *param_1 = param_2;
  FUN_004db412(param_2);
  FUN_004db412(param_2);
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  puVar4 = (undefined4 *)0x0;
  param_1[8] = 1;
  iVar1 = FUN_00543191(0x4b0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar3 = 99;
    puVar2 = (undefined4 *)(iVar1 + 4);
    do {
      puVar2[-1] = 0;
      *puVar2 = 0;
      *(undefined2 *)(puVar2 + 1) = 0;
      *(undefined2 *)((int)puVar2 + 6) = 0;
      puVar2 = puVar2 + 3;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  param_1[9] = iVar1;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00543191(0xfa4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 100;
      puVar4 = puVar2 + 1;
      param_2 = 99;
      do {
        FUN_004dbb0c();
        param_2 = param_2 + -1;
      } while (-1 < param_2);
    }
    param_1[0xc] = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      iVar1 = 0;
      uVar5 = 0;
      do {
        FUN_004db412(*param_1);
        iVar3 = FUN_004db44d(0x280,0,*param_1);
        if (iVar3 != 0) {
          FUN_004de08f();
          return iVar3;
        }
        iVar3 = param_1[0xc];
        *(undefined4 *)(iVar3 + iVar1 + 0x14) = param_1[0xd];
        param_1[0xd] = iVar3 + iVar1;
        param_1[0xe] = param_1[0xe] + 1;
        uVar5 = uVar5 + 0xc;
        iVar1 = iVar1 + 0x28;
      } while (uVar5 < 0x4b0);
      return 0;
    }
    FUN_004de08f();
  }
  return -0x7ff8fff2;
}

