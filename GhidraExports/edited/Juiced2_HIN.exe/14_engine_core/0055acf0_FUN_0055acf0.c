// FUN_0055acf0 at 0055acf0

void FUN_0055acf0(void)

{
  int *_Str1;
  DWORD DVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (DAT_007a0b20 != (void *)0x0) {
    FUN_0055ac60();
  }
  iVar2 = unaff_EDI[0xf];
  local_10 = 0.0;
  local_18 = 0.0;
  if (iVar2 == 0) {
    local_10 = 0.0;
    local_c = 0.0;
    local_18 = 1.0;
    local_14 = 1.0;
    if (unaff_EDI[0x69] != 0) {
      FUN_00606940(&local_10,&local_18,*(int *)(unaff_EDI[0x69] + 0xd8));
    }
  }
  else {
    DVar1 = GetCurrentThreadId();
    fVar9 = *(float *)(iVar2 + 0xd0) * *(float *)(iVar2 + 0xe4);
    fVar6 = *(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd8);
    if (DVar1 == DAT_0079a334) {
      fVar4 = (float10)(**(code **)(*unaff_EDI + 0x14))();
      local_10 = (float)((fVar4 + (float10)fVar9) * (float10)fVar6);
      fVar6 = *(float *)(iVar2 + 0xe8);
      fVar9 = *(float *)(iVar2 + 0xd4);
      fVar8 = *(float *)(iVar2 + 0xdc);
      fVar4 = (float10)(**(code **)(*unaff_EDI + 0x18))();
      local_c = (float)((fVar4 + (float10)(fVar9 * fVar6)) * (float10)(fVar6 * fVar8));
      fVar6 = *(float *)(iVar2 + 0xe4);
      fVar9 = *(float *)(iVar2 + 0xd0);
      fVar8 = *(float *)(iVar2 + 0xd8);
      fVar4 = (float10)(**(code **)(*unaff_EDI + 0x24))();
      fVar5 = (float10)(**(code **)(*unaff_EDI + 0x14))();
      local_18 = (float)((fVar5 + (float10)(float)fVar4 + (float10)(fVar9 * fVar6)) *
                        (float10)(fVar6 * fVar8));
      fVar6 = *(float *)(iVar2 + 0xe8);
      fVar9 = *(float *)(iVar2 + 0xd4);
      fVar8 = *(float *)(iVar2 + 0xdc);
      fVar4 = (float10)(**(code **)(*unaff_EDI + 0x28))();
      fVar5 = (float10)(**(code **)(*unaff_EDI + 0x18))();
      local_14 = (float)((fVar5 + (float10)(float)fVar4 + (float10)(fVar9 * fVar6)) *
                        (float10)(fVar6 * fVar8));
    }
    else {
      fVar4 = (float10)(**(code **)(*unaff_EDI + 0x1c))();
      local_10 = (float)((fVar4 + (float10)fVar9) * (float10)fVar6);
      fVar6 = *(float *)(iVar2 + 0xe8);
      fVar9 = *(float *)(iVar2 + 0xd4);
      fVar8 = *(float *)(iVar2 + 0xdc);
      fVar4 = (float10)(**(code **)(*unaff_EDI + 0x20))();
      local_c = (float)((fVar4 + (float10)(fVar9 * fVar6)) * (float10)(fVar6 * fVar8));
      fVar6 = *(float *)(iVar2 + 0xe4);
      fVar9 = *(float *)(iVar2 + 0xd0);
      fVar7 = fVar6 * *(float *)(iVar2 + 0xd8);
      fVar8 = fVar7;
      (**(code **)(*unaff_EDI + 0x1c))();
      fVar4 = (float10)FUN_00548dc0((int)unaff_EDI);
      local_18 = (float)((fVar4 + (float10)fVar8 + (float10)(fVar9 * fVar6)) * (float10)fVar7);
      fVar6 = *(float *)(iVar2 + 0xe8);
      fVar9 = *(float *)(iVar2 + 0xd4);
      fVar7 = fVar6 * *(float *)(iVar2 + 0xdc);
      fVar8 = fVar7;
      fVar4 = (float10)(**(code **)(*unaff_EDI + 0x20))();
      FUN_00542ae0((int)unaff_EDI);
      local_14 = (fVar8 + (float)fVar4 + fVar9 * fVar6) * fVar7;
    }
  }
  if (unaff_EDI[0x69] == 0) {
    return;
  }
  _Str1 = unaff_EDI + 0x53;
  iVar2 = __stricmp((char *)_Str1,"(null)");
  if (iVar2 == 0) {
LAB_0055b00a:
    if (DAT_007a0b20 == (void *)0x0) goto LAB_0055b043;
  }
  else {
    if (unaff_EDI[0x69] != 0) {
      FUN_00599300(*(void **)(unaff_EDI[0x69] + 0x104),(char *)_Str1,(uint)(unaff_EDI[0x68] == 0),
                   &local_10,&local_18,&DAT_007a0b20,DAT_007a0b24);
    }
    if (DAT_007a0b20 == (void *)0x0) {
      FUN_0055ac60();
      goto LAB_0055b00a;
    }
  }
  FUN_00598ff0(DAT_007a0b20,(uint)(unaff_EDI[0x68] == 0));
  piVar3 = _Str1;
  do {
    iVar2 = *piVar3;
    *(char *)(((int)&DAT_0079a338 - (int)_Str1) + (int)piVar3) = (char)iVar2;
    piVar3 = (int *)((int)piVar3 + 1);
    DAT_007a0b1c = unaff_EDI;
  } while ((char)iVar2 != '\0');
LAB_0055b043:
  iVar2 = __stricmp("frontend",(char *)_Str1);
  if (iVar2 == 0) {
    unaff_EDI[99] = 1;
  }
  return;
}

