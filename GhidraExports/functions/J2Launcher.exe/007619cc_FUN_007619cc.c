// FUN_007619cc at 007619cc

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007619cc(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = 0x7619d7;
  uVar1 = FUN_00763a2b(param_3);
  uVar5 = 1;
  iVar2 = FUN_00761790(param_2,1,uVar1,local_c);
  iVar3 = local_8;
  if (iVar2 == 1) {
    iVar2 = (*(code *)param_2[10])(param_2,param_3,local_8);
    if (iVar2 == 0) {
      FUN_0076165a(local_c);
      iVar3 = FUN_0076167a(*(undefined4 *)(*param_2 + 4),1,uVar1);
      if (iVar3 != -1) {
        local_8 = iVar3;
        iVar2 = FUN_00765e7c(*(undefined4 *)(*param_2 + 4));
        bVar6 = SBORROW4(iVar3,iVar2);
        iVar3 = iVar3 - iVar2;
        while ((bVar6 != iVar3 < 0 &&
               (piVar4 = (int *)FUN_00765e8b(*(undefined4 *)(*param_2 + 4),local_8), *piVar4 == 1)))
        {
          uVar5 = FUN_00763a35(piVar4[1]);
          iVar3 = FUN_00763c23(uVar1,uVar5);
          if (iVar3 != 0) break;
          iVar3 = (*(code *)param_2[10])(param_2,param_3,piVar4[1]);
          if (iVar3 != 0) {
            *param_1 = piVar4[1];
            FUN_0076161c(piVar4);
            return 1;
          }
          local_8 = local_8 + 1;
          iVar3 = FUN_00765e7c(*(undefined4 *)(*param_2 + 4));
          bVar6 = SBORROW4(local_8,iVar3);
          iVar3 = local_8 - iVar3;
        }
      }
      uVar5 = 0;
    }
    else {
      *param_1 = iVar3;
    }
  }
  else {
    if (iVar2 == -1) {
      FUN_0076165a(local_c);
      FUN_00762a94(0xb,0x92,0x6a,s___crypto_x509_x509_lu_c_00c7dae8,500);
    }
    else {
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0076165a(local_c);
    }
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

