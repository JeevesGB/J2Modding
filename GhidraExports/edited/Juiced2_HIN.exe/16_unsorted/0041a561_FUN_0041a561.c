// FUN_0041a561 at 0041a561

void FUN_0041a561(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_007a08e8;
  if ((*(int *)(DAT_007a08e8 + 0x434) == 0) || (*(int *)(DAT_007992a8 + 0x34) != 0)) {
    iVar1 = FUN_0040182e();
    if (iVar1 != 0) {
      return;
    }
    if (*(int *)(iVar2 + 0x424) != 0) {
      return;
    }
    iVar2 = *(int *)(iVar2 + 0x54);
    iVar1 = FUN_0040119c();
    if ((iVar1 != 0) && (iVar1 = __stricmp((char *)(iVar1 + 8),"hud_pause"), iVar1 == 0)) {
      return;
    }
    *(undefined4 *)(*(int *)(iVar2 + 8) + 0x124) = 0;
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(iVar2 + 8),2,"hud_pause");
    FUN_0054fe70(0);
    FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),1,1,0);
    iVar2 = *(int *)(DAT_007a08e8 + 0x48);
  }
  else {
    if (*(int *)(DAT_007a08e8 + 0x41c) != 6) {
      return;
    }
    iVar2 = *(int *)(DAT_007a08e8 + 0x48);
  }
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x10) = param_1;
  return;
}

