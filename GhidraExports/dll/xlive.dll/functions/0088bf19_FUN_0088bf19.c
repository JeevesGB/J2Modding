// FUN_0088bf19 at 0088bf19

int FUN_0088bf19(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if ((DAT_00a799ac != 0) && (iVar5 = FUN_0088bdd7(param_1,DAT_00a799ac), iVar5 != 0)) {
    psVar3 = (short *)FUN_008c49ac(iVar5);
    iVar2 = param_2;
    do {
      sVar1 = *psVar3;
      if (sVar1 == 0) break;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0x23);
    FID_conflict__StringCchCopyW_12(param_2,100,psVar3);
    iVar4 = FUN_0093e5b3(iVar5,&param_1);
    if (-1 < iVar4) {
      (*(code *)**(undefined4 **)(param_1 + 8))(iVar2 + 200,param_3 + -200);
    }
  }
  return iVar5;
}

