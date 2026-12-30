// FUN_00578ae0 at 00578ae0

/* WARNING: Removing unreachable block (ram,0x00578c41) */
/* WARNING: Removing unreachable block (ram,0x00578cfb) */
/* WARNING: Removing unreachable block (ram,0x00578d33) */
/* WARNING: Removing unreachable block (ram,0x00578d04) */
/* WARNING: Removing unreachable block (ram,0x00578d3b) */
/* WARNING: Removing unreachable block (ram,0x00578d23) */
/* WARNING: Removing unreachable block (ram,0x00578d3d) */
/* WARNING: Removing unreachable block (ram,0x00578d57) */
/* WARNING: Removing unreachable block (ram,0x00578d64) */
/* WARNING: Removing unreachable block (ram,0x00578d88) */

void FUN_00578ae0(int *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  void *this;
  void *this_00;
  void *this_01;
  void *this_02;
  void *this_03;
  void *this_04;
  void *this_05;
  void *this_06;
  void *this_07;
  void *this_08;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  float fVar6;
  
  fVar3 = DAT_007a10ac;
  fVar2 = DAT_007a10a8;
  piVar1 = DAT_007a0d3c;
  if (DAT_0079c134 != 0) {
    pwVar4 = u_Thrashing_0076b870;
    do {
      if (pwVar4 != (wchar_t *)0x0) {
        (**(code **)(*piVar1 + 0x30))(param_1,&DAT_007a10a8,pwVar4,0xff00ff00,0);
      }
      pwVar4 = pwVar4 + 0x14;
      DAT_007a10ac = DAT_007a10ac + DAT_00773474;
    } while ((int)pwVar4 < 0x76ba28);
    fVar6 = fVar2 + 120.0;
    DAT_007a10ac = fVar3 - DAT_00773474;
    pwVar4 = u_Surface_0076ba28;
    DAT_007a10a8 = fVar6;
    do {
      if (pwVar4 != (wchar_t *)0x0) {
        (**(code **)(*piVar1 + 0x30))(param_1,&DAT_007a10a8,pwVar4,0xff00ff00,0);
      }
      DAT_007a10a8 = DAT_007a10a8 + DAT_00796958;
      pwVar4 = pwVar4 + 10;
    } while ((int)pwVar4 < 0x76bab4);
    puVar5 = &DAT_0079a950;
    DAT_007a10a8 = fVar6;
    DAT_007a10ac = fVar3;
    do {
      FUN_0040c864(1);
      fVar6 = DAT_007a10ac;
      fVar3 = DAT_007a10a8;
      FUN_00578ee0((void *)0x0,param_1);
      FUN_00578ee0(this,param_1);
      FUN_00578ee0(this_00,param_1);
      FUN_00578ee0(this_01,param_1);
      FUN_00578ee0(this_02,param_1);
      FUN_00578ee0(this_03,param_1);
      FUN_00578ee0(this_04,param_1);
      FUN_00578ee0(this_05,param_1);
      FUN_00578ee0(this_06,param_1);
      FUN_00578ee0(this_07,param_1);
      FUN_00578ee0(this_08,param_1);
      DAT_007a10a8 = fVar3 + DAT_00796958;
      puVar5 = puVar5 + 0xb;
      DAT_007a10ac = fVar6;
    } while ((int)puVar5 < 0x79aa84);
    DAT_007a10ac = fVar6 + 144.0;
  }
  DAT_007a10a8 = fVar2;
  return;
}

