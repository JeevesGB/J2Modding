// FUN_008b3143 at 008b3143

int __thiscall FUN_008b3143(int param_1,int *param_2,undefined4 *param_3)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_18 [20];
  
  iVar5 = 0;
  *param_3 = 0;
  if (((*param_2 == 0xd) && (param_2[1] == *(int *)(param_1 + 0xcc))) &&
     (psVar2 = (short *)FUN_0088f1f8(*(int *)(param_1 + 0xcc)), psVar2 != (short *)0x0)) {
    psVar3 = psVar2;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    uVar4 = (int)psVar3 - (int)(psVar2 + 1) >> 1;
    iVar5 = FUN_0093e754(*(undefined4 *)(param_1 + 0xcc),L"TextLimit",&param_3);
    if (-1 < iVar5) {
      FUN_0093ce6c(local_18);
      FUN_0093cf48(local_18,(-(uint)(uVar4 != 0) & 0xffffffe7) + 0x1e);
      iVar5 = FUN_00942338(*(undefined4 *)(param_1 + 0xcc),param_3,0,local_18);
      if (((-1 < iVar5) && (5 < uVar4)) &&
         ((iVar5 = FUN_00885160(*(undefined4 *)(param_1 + 0xcc),0), -1 < iVar5 &&
          ((uVar4 == 0x19 &&
           (iVar5 = FID_conflict__StringCchCopyW_12(param_1 + 0x84,0x1a,psVar2), -1 < iVar5)))))) {
        iVar5 = FUN_008b3061();
      }
      FUN_0093d24e(local_18);
    }
  }
  return iVar5;
}

