// FUN_00931713 at 00931713

void FUN_00931713(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  byte local_10;
  byte local_f;
  char local_e;
  char local_d;
  byte local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_0092cd9b(param_1,&DAT_004365b0);
  }
  if (param_3 != 0xd) {
    FUN_0092cd9b(param_1,&DAT_004365b0);
  }
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 1;
  FUN_00930d2d(param_1,local_18,0xd);
  FUN_00931684(param_1,0);
  uVar2 = FUN_00930ce2(local_18);
  uVar3 = FUN_00930ce2(local_14);
  if ((((uVar2 == 0) || (0x7fffffff < uVar2)) || (uVar3 == 0)) || (0x7fffffff < uVar3)) {
    FUN_0092cd9b(param_1,&DAT_004365b0);
  }
  if (((local_10 != 1) && (local_10 != 2)) &&
     ((local_10 != 4 && ((local_10 != 8 && (local_10 != 0x10)))))) {
    FUN_0092cd9b(param_1,&DAT_004365b0);
  }
  if (((local_f == 1) || (local_f == 5)) || (6 < local_f)) {
    FUN_0092cd9b(param_1,&DAT_004365b0);
  }
  if (((local_f == 3) && (8 < local_10)) ||
     (((local_f == 2 || ((local_f == 4 || (local_f == 6)))) && (local_10 < 8)))) {
    FUN_0092cd9b(param_1,&DAT_004365b0);
  }
  if (1 < local_c) {
    FUN_0092cd9b(param_1,&DAT_004365b0);
  }
  if (local_e != '\0') {
    FUN_0092cd9b(param_1,&DAT_004365b0);
  }
  if (local_d != '\0') {
    FUN_0092cd9b(param_1,&DAT_004365b0);
  }
  *(byte *)(param_1 + 0x113) = local_c;
  *(uint *)(param_1 + 0xb8) = uVar2;
  *(uint *)(param_1 + 0xbc) = uVar3;
  *(byte *)(param_1 + 0x117) = local_10;
  *(byte *)(param_1 + 0x116) = local_f;
  if (local_f != 0) {
    if (local_f == 2) {
      *(undefined1 *)(param_1 + 0x11a) = 3;
      goto LAB_009318b0;
    }
    if (local_f != 3) {
      if (local_f == 4) {
        *(undefined1 *)(param_1 + 0x11a) = 2;
      }
      else if (local_f == 6) {
        *(undefined1 *)(param_1 + 0x11a) = 4;
      }
      goto LAB_009318b0;
    }
  }
  *(undefined1 *)(param_1 + 0x11a) = 1;
LAB_009318b0:
  bVar1 = *(char *)(param_1 + 0x11a) * local_10;
  *(byte *)(param_1 + 0x119) = bVar1;
  *(uint *)(param_1 + 200) = bVar1 * uVar2 + 7 >> 3;
  FUN_00935c0c(param_1,param_2,uVar2,uVar3,local_10,local_f,local_c,local_e,local_d);
  FUN_0045228a();
  return;
}

