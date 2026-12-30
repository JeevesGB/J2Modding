// FUN_009af8f4 at 009af8f4

undefined4 * __fastcall FUN_009af8f4(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = *(int *)(param_1 + 0x3c);
  iVar4 = *(int *)(param_1 + 0x40);
  if (iVar5 == 2) {
    if (iVar4 != 2) goto LAB_009af928;
    if ((*(int **)(param_1 + 0x264) != (int *)(param_1 + 0x264)) ||
       (*(int **)(param_1 + 0x26c) != (int *)(param_1 + 0x26c))) goto LAB_009af969;
    iVar4 = 3;
    *(undefined4 *)(param_1 + 0x40) = 3;
  }
  if (iVar5 == iVar4) {
LAB_009af969:
    uVar1 = *(uint *)(param_1 + 0x2b0);
    if ((uVar1 & 4) == 0) {
      for (puVar6 = *(undefined4 **)(param_1 + 0x264);
          (puVar6 != (undefined4 *)(param_1 + 0x264) && (puVar6 != (undefined4 *)0x0));
          puVar6 = (undefined4 *)*puVar6) {
        uVar2 = puVar6[8];
        if ((uVar2 & 1) != 0) {
          iVar5 = FUN_009af450();
          *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_1 + 0x38);
          *(int *)(param_1 + 0x2ac) = iVar5;
          *(undefined4 *)(param_1 + 0x274) = 0x400;
          *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(param_1 + 0x280) = puVar6[-2];
          if (iVar5 == 0) {
            *(undefined4 *)(param_1 + 0x284) = 0;
            *(undefined4 *)(param_1 + 0x288) = 0;
          }
          else {
            *(int *)(param_1 + 0x284) = iVar5 + 8;
            *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(iVar5 + 4);
          }
          *(uint *)(param_1 + 0x2b0) = *(uint *)(param_1 + 0x2b0) | 1;
          puVar6[8] = puVar6[8] & 0xfffffffe;
          return (undefined4 *)(param_1 + 0x274);
        }
        if ((uVar2 & 2) != 0) {
          *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_1 + 0x38);
          *(undefined4 *)(param_1 + 0x274) = 0x401;
          *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(param_1 + 0x280) = puVar6[-2];
          uVar3 = puVar6[3];
          *(undefined4 *)(param_1 + 0x288) = 0;
          *(undefined4 *)(param_1 + 0x284) = uVar3;
          *(uint *)(param_1 + 0x2b0) = uVar1 | 1;
          puVar6[8] = puVar6[8] & 0xfffffffd;
          return (undefined4 *)(param_1 + 0x274);
        }
        if ((uVar2 & 4) != 0) {
          *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_1 + 0x38);
          *(undefined4 *)(param_1 + 0x274) = 0x402;
          *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(param_1 + 0x280) = puVar6[-2];
          uVar3 = puVar6[3];
          *(undefined4 *)(param_1 + 0x288) = 0;
          *(undefined4 *)(param_1 + 0x284) = uVar3;
          *(uint *)(param_1 + 0x2b0) = uVar1 | 1;
          FUN_009af465(puVar6 + -0xc,1);
          return (undefined4 *)(param_1 + 0x274);
        }
      }
    }
    return (undefined4 *)0x0;
  }
LAB_009af928:
  *(uint *)(param_1 + 0x2b0) = *(uint *)(param_1 + 0x2b0) | 1;
  *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_1 + 0x38);
  *(int *)(param_1 + 0x280) = iVar5;
  *(undefined4 *)(param_1 + 0x274) = 0x300;
  *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x34);
  *(int *)(param_1 + 0x284) = iVar4;
  *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(param_1 + 0x44);
  *(int *)(param_1 + 0x3c) = iVar4;
  return (undefined4 *)(param_1 + 0x274);
}

