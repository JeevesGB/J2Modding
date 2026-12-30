// FUN_00606f60 at 00606f60

void FUN_00606f60(void)

{
  int iVar1;
  float fVar2;
  int in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float local_3c;
  float local_38;
  
  if (*(int *)(in_EAX + 0x25e0) != 0) {
    FUN_00570800();
    iVar1 = *(int *)(in_EAX + 0x25ec);
    uVar5 = *(int *)(in_EAX + 0x25e4) * iVar1;
    uVar3 = *(int *)(in_EAX + 0x25dc) - 1;
    uVar4 = uVar3 / uVar5;
    uVar3 = uVar3 % uVar5;
    iVar6 = *(int *)(in_EAX + 0x25e8) * iVar1;
    local_38 = (float)(int)uVar3;
    if ((int)uVar3 < 0) {
      local_38 = local_38 + 4.2949673e+09;
    }
    fVar2 = (float)(int)(uVar5 - 1);
    if ((int)(uVar5 - 1) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    local_38 = local_38 / fVar2;
    local_3c = (float)(int)uVar4;
    if ((int)uVar4 < 0) {
      local_3c = local_3c + 4.2949673e+09;
    }
    fVar2 = (float)(iVar6 + -1);
    if (iVar6 + -1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    local_3c = local_3c / fVar2;
    if (iVar1 == 1) {
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      local_38 = 0.5 / fVar2 + local_38;
      fVar2 = (float)iVar6;
      if (iVar6 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      local_3c = local_3c + 0.5 / fVar2;
    }
    FUN_0040d38e(local_3c * 3.1415927 - 1.5707964);
    FUN_0040d3ff(local_38 * 6.2831855);
  }
  return;
}

