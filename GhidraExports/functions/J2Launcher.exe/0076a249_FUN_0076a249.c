// FUN_0076a249 at 0076a249

void FUN_0076a249(int *param_1,int *param_2,uint *param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_EBX;
  undefined4 *puVar5;
  
  if (param_2 != (int *)0x0) {
    while (*unaff_EBX <= *param_3) {
      if (*param_2 == 0) {
        if (*unaff_EBX == 0) {
          *unaff_EBX = 0x400;
        }
        puVar1 = (undefined4 *)FUN_007635ad(*unaff_EBX,s____crypto_bio_b_print_c_00c800af + 1,0x2e5)
        ;
        *param_2 = (int)puVar1;
        uVar4 = *param_3;
        if (uVar4 != 0) {
          puVar5 = (undefined4 *)*param_1;
          for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar1 = puVar1 + 1;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar1 = *(undefined1 *)puVar5;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
            puVar1 = (undefined4 *)((int)puVar1 + 1);
          }
        }
        *param_1 = 0;
      }
      else {
        *unaff_EBX = *unaff_EBX + 0x400;
        iVar2 = FUN_00763627(*param_2,*unaff_EBX,s____crypto_bio_b_print_c_00c800af + 1,0x2ed);
        *param_2 = iVar2;
      }
    }
  }
  uVar4 = *param_3;
  if (uVar4 < *unaff_EBX) {
    if (*param_1 == 0) {
      *(undefined1 *)(uVar4 + *param_2) = param_4;
    }
    else {
      *(undefined1 *)(*param_1 + uVar4) = param_4;
    }
    *param_3 = *param_3 + 1;
  }
  return;
}

