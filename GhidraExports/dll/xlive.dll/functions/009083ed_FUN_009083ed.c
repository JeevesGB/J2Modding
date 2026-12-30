// FUN_009083ed at 009083ed

/* WARNING: Removing unreachable block (ram,0x00908434) */
/* WARNING: Removing unreachable block (ram,0x00908405) */

void FUN_009083ed(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  if (DAT_00ab5940 == (undefined *)0x0) {
    iVar1 = cpuid_basic_info(0);
    puVar2 = (uint *)cpuid_Version_info(1);
    iVar3 = 1;
    if (((*(int *)(iVar1 + 4) == 0x756e6547 && *(int *)(iVar1 + 0xc) == 0x6c65746e) &&
         *(int *)(iVar1 + 8) == 0x49656e69) && ((*puVar2 & 0xff0) < 0x660)) {
      iVar3 = 0;
    }
    DAT_00ab5940 = (&PTR_LAB_00a69d6c)[iVar3];
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0x67452301;
  *(undefined4 *)(param_1 + 0x44) = 0xefcdab89;
  *(undefined4 *)(param_1 + 0x48) = 0x98badcfe;
  *(undefined4 *)(param_1 + 0x4c) = 0x10325476;
  *(undefined4 *)(param_1 + 0x50) = 0xc3d2e1f0;
  return;
}

