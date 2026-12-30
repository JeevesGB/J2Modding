// FUN_005eee50 at 005eee50

float10 FUN_005eee50(void)

{
  int unaff_ESI;
  float10 fVar1;
  float10 fVar2;
  float *pfVar3;
  int iStack_24;
  undefined1 local_20 [4];
  float local_1c;
  float fStack_18;
  float local_14;
  float fStack_10;
  float local_c [3];
  
  local_c[0] = 0.0;
  local_14 = 0.0;
  FUN_00606940(local_c,&local_14,unaff_ESI);
  pfVar3 = &local_1c;
  (**(code **)**(undefined4 **)(unaff_ESI + 0x14))(local_20);
  fVar1 = (float10)(int)pfVar3;
  if ((int)pfVar3 < 0) {
    fVar1 = fVar1 + (float10)4.2949673e+09;
  }
  fVar2 = (float10)iStack_24;
  if (iStack_24 < 0) {
    fVar2 = fVar2 + (float10)4.2949673e+09;
  }
  return ((((float10)local_1c - (float10)local_14) / fVar1) /
         (((float10)fStack_18 - (float10)fStack_10) / fVar2)) *
         (float10)*(float *)(*(int *)(unaff_ESI + 0x14) + 8);
}

