// FUN_0076ea34 at 0076ea34

int * FUN_0076ea34(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                  int param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  piVar1 = param_1;
  if ((param_1 != (int *)0x0) || (piVar1 = (int *)FUN_0076e9ad(0,0,param_3), piVar1 != (int *)0x0))
  {
    if (*piVar1 == 0) {
      iVar2 = FUN_0076aea3();
      *piVar1 = iVar2;
      if (iVar2 == 0) goto LAB_0076eafd;
    }
    if (piVar1[1] == 0) {
      iVar2 = FUN_0076aea3();
      piVar1[1] = iVar2;
      if (iVar2 == 0) goto LAB_0076eafd;
    }
    if (param_2 != 0) {
      if (piVar1[2] != 0) {
        FUN_0076ae65(piVar1[2]);
      }
      iVar2 = FUN_0076b467(param_2);
      piVar1[2] = iVar2;
    }
    if (piVar1[2] != 0) {
      if (param_5 != 0) {
        piVar1[8] = param_5;
      }
      iVar2 = 0x20;
      if (param_6 != 0) {
        piVar1[7] = param_6;
      }
      while (iVar4 = FUN_0077710d(*piVar1,piVar1[3]), iVar4 != 0) {
        iVar4 = FUN_0076ef55(piVar1[1],*piVar1,piVar1[3],param_4);
        if (iVar4 != 0) {
          if (((code *)piVar1[8] == (code *)0x0) || (piVar1[7] == 0)) {
            iVar2 = FUN_00775925(*piVar1,*piVar1,piVar1[2],piVar1[3],param_4);
          }
          else {
            iVar2 = (*(code *)piVar1[8])(*piVar1,*piVar1,piVar1[2],piVar1[3],param_4,piVar1[7]);
          }
          if (iVar2 != 0) {
            return piVar1;
          }
          break;
        }
        uVar3 = FUN_00762e2f();
        if ((uVar3 & 0xfff) != 0x6c) break;
        if (iVar2 == 0) {
          FUN_00762a94(3,0x80,0x71,s___crypto_bn_bn_blind_c_00c84a30,0x147);
          break;
        }
        FUN_00762b5e();
        iVar2 = iVar2 + -1;
      }
    }
  }
LAB_0076eafd:
  if ((param_1 == (int *)0x0) && (piVar1 != (int *)0x0)) {
    FUN_0076e8f2(piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

