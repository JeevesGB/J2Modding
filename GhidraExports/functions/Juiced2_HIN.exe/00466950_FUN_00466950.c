// FUN_00466950 at 00466950

int FUN_00466950(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  undefined4 *in_EAX;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int local_20 [7];
  
  iVar1 = FUN_00466e62((int)in_EAX);
  if (iVar1 == 0) {
    piVar2 = FUN_00571db0();
    iVar1 = 0;
    puVar3 = (undefined4 *)FUN_0056e300(0x3a0,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = FUN_0045890d(puVar3,in_EAX,(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2) + 1,
                           param_3,param_4,param_6);
    }
    if (param_3 != 0) {
      FUN_00639400(*(int **)(DAT_007a08e8 + 8),local_20,"cars",0,1,3);
      FUN_0040896a(DAT_007a08e8,(int *)(DAT_007a08e8 + 0x3c));
      FUN_00475e8d(*(int *)(iVar1 + 0x214));
      FUN_00408bbb(DAT_007a08e8);
      FUN_0040c332(local_20);
    }
    if (param_5 != 0) {
      FUN_004668da((int)in_EAX,0);
      FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
      FUN_004668da((int)in_EAX,param_2);
    }
    if (((param_2 != 0) && (param_3 != 0)) && (*(int *)(iVar1 + 0x214) != 0)) {
      FUN_00475a02(*(int *)(iVar1 + 0x214));
    }
    FUN_00462bb4();
    FUN_004320d2();
    FUN_0056e6a0();
    FUN_0056e7d0();
    puVar3 = (undefined4 *)FUN_0056e950(0x18);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0056ef40();
      *puVar3 = CCarMgr::ThreadCmd_addCar::vftable;
      puVar3[4] = iVar1;
      puVar3[5] = param_1;
    }
    FUN_0056e870();
  }
  else {
    iVar1 = FUN_00466e62((int)in_EAX);
  }
  return iVar1;
}

