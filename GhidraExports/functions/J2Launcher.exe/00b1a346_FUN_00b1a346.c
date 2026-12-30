// FUN_00b1a346 at 00b1a346

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b1a346(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  intptr_t iVar7;
  int iVar8;
  undefined1 local_1008 [4096];
  uint local_8;
  
  iVar8 = 0;
  local_8 = DAT_0040cc68 ^ (uint)&stack0xfffffffc;
  iVar1 = __lseek_lk(param_1,0,1);
  if ((iVar1 == -1) || (iVar2 = __lseek_lk(param_1,0,2), iVar2 == -1)) {
    iVar8 = -1;
  }
  else {
    iVar2 = param_2 - iVar2;
    if (iVar2 < 1) {
      if (iVar2 < 0) {
        __lseek_lk(param_1,param_2,0);
        iVar7 = __get_osfhandle(param_1);
        iVar8 = (*(code *)0xc102468a)(iVar7);
        iVar8 = (iVar8 != 0) - 1;
        if (iVar8 == -1) {
          puVar6 = (undefined4 *)FUN_00b15400();
          *puVar6 = 0xd;
          puVar6 = (undefined4 *)FUN_00b15409();
          uVar3 = (*_caseD_1)();
          *puVar6 = uVar3;
        }
      }
    }
    else {
      _memset(local_1008,0,0x1000);
      uVar3 = __setmode_lk(param_1,0x8000);
      do {
        iVar4 = 0x1000;
        if (iVar2 < 0x1000) {
          iVar4 = iVar2;
        }
        iVar4 = FUN_00b17a61(param_1,local_1008,iVar4);
        if (iVar4 == -1) {
          piVar5 = (int *)FUN_00b15409();
          if (*piVar5 == 5) {
            puVar6 = (undefined4 *)FUN_00b15400();
            *puVar6 = 0xd;
          }
          iVar8 = -1;
          break;
        }
        iVar2 = iVar2 - iVar4;
      } while (0 < iVar2);
      __setmode_lk(param_1,uVar3);
    }
    __lseek_lk(param_1,iVar1,0);
  }
  return iVar8;
}

