// FUN_0086cf99 at 0086cf99

void FUN_0086cf99(void)

{
  int iVar1;
  float10 fVar2;
  int local_8;
  
  local_8 = 0;
  DAT_00a72100 = 1;
  do {
    fVar2 = (float10)_CIsin((((float)local_8 + 0.5) * 1.5707964) / 320.0);
    iVar1 = local_8 + 1;
    *(float *)(&DAT_00a71c00 + local_8 * 4) = (float)fVar2;
    local_8 = iVar1;
  } while (iVar1 < 0x140);
  FUN_00870006();
  FUN_0086f98a();
  return;
}

