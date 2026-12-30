// FUN_009067b9 at 009067b9

undefined4 __thiscall
FUN_009067b9(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_00904476(param_6,param_7,&param_7);
  uVar5 = 0;
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_009050ec(param_2);
    if (piVar3 != (int *)0x0) {
      *(undefined1 *)(piVar3 + 0x28) = 3;
      uVar4 = *param_3;
      uVar4 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
      piVar3[0x39] = uVar4;
      piVar3[0x3a] = uVar4 + 1;
      piVar3[0x38] = param_7;
      FUN_008f1bef(0xffffffff,0x4000000);
      param_7 = FUN_0090653e(piVar3,param_4,param_5,1);
      FUN_008f1bef(0xfbffffff,0);
      if (param_7 < 0) {
        if ((piVar3[10] & 0x8000000U) == 0) {
          FUN_008f506c(piVar3,1,0);
        }
        else {
          FUN_008f2260(piVar3);
        }
      }
      else {
        puVar1 = *(undefined4 **)(param_1 + 0xb30);
        *piVar3 = param_1 + 0xb2c;
        piVar3[1] = (int)puVar1;
        *puVar1 = piVar3;
        *(int **)(param_1 + 0xb30) = piVar3;
        *(int *)(param_1 + 0xb3c) = *(int *)(param_1 + 0xb3c) + 1;
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}

