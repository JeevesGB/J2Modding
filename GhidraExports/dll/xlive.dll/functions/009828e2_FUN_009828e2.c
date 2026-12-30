// FUN_009828e2 at 009828e2

undefined4 __thiscall FUN_009828e2(int *param_1,int *param_2,uint *param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1[2] - param_1[3];
  iVar2 = 0;
  psVar1 = (short *)(*param_1 + param_1[3]);
  do {
    if (uVar3 == 0) {
      return 0x80182001;
    }
    if (param_4 == 0) {
      if ((char)*psVar1 == '\0') goto LAB_00982922;
      psVar1 = (short *)((int)psVar1 + 1);
    }
    else {
      if (uVar3 < 2) {
        return 0x8007007a;
      }
      if (*psVar1 == 0) {
LAB_00982922:
        if (uVar3 == 0) {
          return 0x80182001;
        }
        uVar3 = *param_3;
        *param_3 = iVar2 + 1U;
        if (uVar3 < iVar2 + 1U) {
          return 0x8007007a;
        }
        *param_2 = *param_1 + param_1[3];
        param_1[3] = (int)((int)psVar1 + (((param_4 != 0) + 1) - *param_1));
        return 0;
      }
      psVar1 = psVar1 + 1;
      uVar3 = uVar3 - 1;
    }
    uVar3 = uVar3 - 1;
    iVar2 = iVar2 + 1;
  } while( true );
}

