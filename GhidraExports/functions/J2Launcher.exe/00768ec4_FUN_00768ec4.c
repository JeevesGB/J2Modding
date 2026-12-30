// FUN_00768ec4 at 00768ec4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00768ec4(int *param_1,int param_2,int *param_3,code *param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_4b8 [1024];
  undefined1 local_b8 [140];
  undefined1 local_2c [32];
  int local_c;
  int local_8;
  
  piVar1 = param_1;
  local_8 = 0x768ed3;
  local_c = *param_3;
  if (*param_1 == 0) {
LAB_00768fe6:
    uVar3 = 1;
  }
  else {
    if (param_4 == (code *)0x0) {
      iVar2 = FUN_00768c5c();
    }
    else {
      iVar2 = (*param_4)(local_4b8,0x400,0,param_5);
    }
    if (iVar2 < 1) {
      uVar4 = 0x193;
      uVar3 = 0x68;
    }
    else {
      uVar3 = FUN_0076c69d(piVar1 + 1,local_4b8,iVar2,1,local_2c,0);
      FUN_00772283(*piVar1,uVar3);
      param_1 = (int *)local_c;
      FUN_00772423(local_b8);
      FUN_00772b52(local_b8,*piVar1,0,local_2c,piVar1 + 1);
      iVar2 = param_2;
      FUN_0077263d(local_b8,param_2,&local_8,param_2,param_1);
      iVar2 = FUN_00772738(local_b8,local_8 + iVar2,&param_1);
      FUN_0077282a(local_b8);
      FUN_0076b8c7(local_4b8,0x400);
      FUN_0076b8c7(local_2c,0x20);
      param_1 = (int *)((int)param_1 + local_8);
      if (iVar2 != 0) {
        *param_3 = (int)param_1;
        goto LAB_00768fe6;
      }
      uVar4 = 0x1a9;
      uVar3 = 0x65;
    }
    FUN_00762a94(9,0x6a,uVar3,s___crypto_pem_pem_lib_c_00c7ff18,uVar4);
    uVar3 = 0;
  }
  return uVar3;
}

