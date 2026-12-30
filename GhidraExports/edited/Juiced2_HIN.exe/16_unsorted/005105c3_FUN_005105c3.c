// FUN_005105c3 at 005105c3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005105c3(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int unaff_ESI;
  char *pcVar2;
  
  iVar1 = DAT_007992bc;
  *(undefined4 *)(*(int *)(DAT_007992bc + 0x48) + 0xc) = param_2;
  if (*(char *)(DAT_007992a8 + 0x20) < '\x02') {
    if (param_3 != *(undefined4 **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40)) {
      FUN_004cea2e();
    }
    FUN_00520461(param_3);
    FUN_00408e32(1);
    pcVar2 = "loadstart";
  }
  else {
    if (*(int *)((int)*(void **)(iVar1 + 100) + 0x884) == 0) {
      FUN_005182fd(*(void **)(iVar1 + 100));
    }
    _DAT_0077fc60 = 0;
    pcVar2 = "crew_dna";
  }
  FUN_00551ae0(*(int *)(unaff_ESI + 0xcc),2,pcVar2);
  return;
}

