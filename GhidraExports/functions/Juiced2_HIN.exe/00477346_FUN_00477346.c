// FUN_00477346 at 00477346

void FUN_00477346(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  float local_54;
  char local_50;
  char local_4f;
  char local_4e;
  uint local_c;
  
  uVar1 = DAT_007a0cb8;
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  DAT_007a0cb8 = 0;
  if (*(int *)(param_1 + 0xa38) != 0) {
    puVar4 = (undefined4 *)(param_1 + 0xa04);
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0xa38) + 0x2c);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_005b7360(*(float *)(param_1 + 0x9ac));
  }
  if (*(int *)(param_1 + 0xa70) != 0) {
    puVar4 = (undefined4 *)(param_1 + 0xa3c);
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0xa70) + 0x2c);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_005b7010(-0.0 - *(float *)(param_1 + 0xaac),1);
  }
  if (*(int *)(param_1 + 0xaa8) != 0) {
    puVar4 = (undefined4 *)(param_1 + 0xa74);
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0xaa8) + 0x2c);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_005b7010(-0.0 - *(float *)(param_1 + 0xab0),1);
  }
  if (((*(int *)(param_1 + 0xab4) != 0) && (*(int *)(param_1 + 0xab8) != 0)) &&
     (*(int *)(param_1 + 0xabc) != 0)) {
    fVar6 = (float10)FUN_00418629();
    fVar7 = (float)fVar6;
    if (fVar7 < 0.0) {
      fVar7 = -0.0 - fVar7;
    }
    if (*(int *)(*(int *)(DAT_007a08e8 + 0x370) + 100) == 0) {
      fVar7 = fVar7 * DAT_0078bd18;
    }
    else {
      fVar7 = fVar7 * 3.6;
    }
    local_54 = 0.0;
    if ((0.0 <= fVar7) && (local_54 = 999.0, fVar7 <= 999.0)) {
      local_54 = fVar7;
    }
    FUN_006bc496();
    FUN_00570730(extraout_ECX,&local_50,"%3.0d");
    if (*(char *)(param_1 + 0xac0) != local_50) {
      *(char *)(param_1 + 0xac0) = local_50;
      FUN_005d43e0("baseTexture");
      switch(local_50) {
      case '1':
        piVar2 = (int *)(param_1 + 0xac8);
        break;
      case '2':
        piVar2 = (int *)(param_1 + 0xacc);
        break;
      case '3':
        piVar2 = (int *)(param_1 + 0xad0);
        break;
      case '4':
        piVar2 = (int *)(param_1 + 0xad4);
        break;
      case '5':
        piVar2 = (int *)(param_1 + 0xad8);
        break;
      case '6':
        piVar2 = (int *)(param_1 + 0xadc);
        break;
      case '7':
        piVar2 = (int *)(param_1 + 0xae0);
        break;
      case '8':
        piVar2 = (int *)(param_1 + 0xae4);
        break;
      case '9':
        piVar2 = (int *)(param_1 + 0xae8);
        break;
      default:
        piVar2 = (int *)(param_1 + 0xac4);
      }
      FUN_005d3cb0(*(void **)(param_1 + 0xab4),&local_54,piVar2);
      if (local_54 != 0.0) {
        FUN_0056f0d0();
      }
    }
    if (*(char *)(param_1 + 0xac0) != local_4f) {
      *(char *)(param_1 + 0xac1) = local_4f;
      FUN_005d43e0("baseTexture");
      switch(local_4f) {
      case '1':
        piVar2 = (int *)(param_1 + 0xac8);
        break;
      case '2':
        piVar2 = (int *)(param_1 + 0xacc);
        break;
      case '3':
        piVar2 = (int *)(param_1 + 0xad0);
        break;
      case '4':
        piVar2 = (int *)(param_1 + 0xad4);
        break;
      case '5':
        piVar2 = (int *)(param_1 + 0xad8);
        break;
      case '6':
        piVar2 = (int *)(param_1 + 0xadc);
        break;
      case '7':
        piVar2 = (int *)(param_1 + 0xae0);
        break;
      case '8':
        piVar2 = (int *)(param_1 + 0xae4);
        break;
      case '9':
        piVar2 = (int *)(param_1 + 0xae8);
        break;
      default:
        piVar2 = (int *)(param_1 + 0xac4);
      }
      FUN_005d3cb0(*(void **)(param_1 + 0xab8),&local_54,piVar2);
      if (local_54 != 0.0) {
        FUN_0056f0d0();
      }
    }
    if (*(char *)(param_1 + 0xac2) != local_4e) {
      *(char *)(param_1 + 0xac2) = local_4e;
      FUN_005d43e0("baseTexture");
      switch(local_4e) {
      case '1':
        piVar2 = (int *)(param_1 + 0xac8);
        break;
      case '2':
        piVar2 = (int *)(param_1 + 0xacc);
        break;
      case '3':
        piVar2 = (int *)(param_1 + 0xad0);
        break;
      case '4':
        piVar2 = (int *)(param_1 + 0xad4);
        break;
      case '5':
        piVar2 = (int *)(param_1 + 0xad8);
        break;
      case '6':
        piVar2 = (int *)(param_1 + 0xadc);
        break;
      case '7':
        piVar2 = (int *)(param_1 + 0xae0);
        break;
      case '8':
        piVar2 = (int *)(param_1 + 0xae4);
        break;
      case '9':
        piVar2 = (int *)(param_1 + 0xae8);
        break;
      default:
        piVar2 = (int *)(param_1 + 0xac4);
      }
      FUN_005d3cb0(*(void **)(param_1 + 0xabc),&local_54,piVar2);
      if (local_54 != 0.0) {
        FUN_0056f0d0();
      }
    }
  }
  DAT_007a0cb8 = uVar1;
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

