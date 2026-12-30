// FUN_00459980 at 00459980

void FUN_00459980(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  float local_28 [2];
  undefined1 local_20 [4];
  int local_1c;
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  int local_c [2];
  
  piVar2 = param_1;
  FUN_005b7b60(*(void **)(param_1[0x85] + 0x14),"DRIVER_SEAT",0);
  FUN_0042a234();
  if (local_1c != 0) {
    FUN_005a1f60((int)local_18);
    FUN_005b7a60(local_14);
    FUN_00639400(*(int **)(DAT_007a08e8 + 8),(int *)&param_1,"cars",0,2,3);
    iVar1 = DAT_007a08e8;
    piVar3 = FUN_00639400(param_1,local_c,"shared",0,2,3);
    FUN_0040896a(iVar1,piVar3);
    FUN_0040c332(local_c);
    FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_10,0);
    FUN_00602f20((int)local_10,(void *)(piVar2[0x85] + 0x928));
    FUN_00408bbb(DAT_007a08e8);
    if (local_c[0] != 0) {
      FUN_0059fcd0(local_14);
      FUN_00431f9e();
      FUN_005b68f0(*(int *)(local_1c + 0x20),(int)local_28);
      FUN_0042a282((int)local_28);
      local_28[0] = DAT_0077b1ec + *(float *)(local_1c + 0x58);
      FUN_0049cb53(local_14);
    }
    FUN_0042a1e1((int)local_10);
    FUN_0040c332((int *)&param_1);
    FUN_0042a282((int)local_18);
  }
  FUN_0042a282((int)local_20);
  return;
}

