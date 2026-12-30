// FUN_0048065e at 0048065e

void __fastcall
FUN_0048065e(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,
            undefined *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar3 = (int)param_2 - (int)param_1;
joined_r0x00480675:
  if (0x40 < (int)(uVar3 & 0xfffffffc)) {
    if (param_4 != 0) {
      param_4 = param_4 + -1;
      iVar2 = (*(code *)param_5)();
      puVar4 = param_1;
      puVar5 = param_2;
      if (iVar2 == 0) {
        iVar2 = (*(code *)param_5)();
        if (iVar2 == 0) {
          (*(code *)param_5)();
        }
      }
      else {
        iVar2 = (*(code *)param_5)();
        if (iVar2 == 0) {
          (*(code *)param_5)();
        }
      }
      do {
        iVar2 = (*(code *)param_5)();
        if (iVar2 == 0) {
          do {
            puVar5 = puVar5 + -1;
            iVar2 = (*(code *)param_5)();
          } while (iVar2 != 0);
          if (puVar5 <= puVar4) goto LAB_00480712;
          uVar1 = *puVar4;
          *puVar4 = *puVar5;
          *puVar5 = uVar1;
        }
        puVar4 = puVar4 + 1;
      } while( true );
    }
    FUN_0049a063(param_2,param_2,param_5);
  }
  return;
LAB_00480712:
  FUN_0048065e(puVar4,param_2,0,param_4,param_5);
  uVar3 = (int)puVar4 - (int)param_1;
  param_2 = puVar4;
  goto joined_r0x00480675;
}

