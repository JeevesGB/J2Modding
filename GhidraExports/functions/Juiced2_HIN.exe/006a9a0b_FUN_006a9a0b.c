// FUN_006a9a0b at 006a9a0b

undefined4 __cdecl FUN_006a9a0b(int param_1)

{
  void *pvVar1;
  uint uVar2;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  
  if (DAT_00796ba0 == (void *)0x0) {
    return 0;
  }
  bVar3 = FUN_006abe42((int)DAT_00796ba0 + 0x48);
  if (CONCAT31(extraout_var,bVar3) != 0) {
    *(undefined4 *)((int)DAT_00796ba0 + 4) = 0;
    if (*(int *)((int)DAT_00796ba0 + 0x10) != 0) {
      iVar4 = FUN_006a9968(DAT_00796ba0);
      if (iVar4 == 0) {
        lVar8 = FUN_006ac6ff((int)DAT_00796ba0 + 0x78);
        *(int *)((int)DAT_00796ba0 + 0xe4) = (int)lVar8;
        *(int *)((int)DAT_00796ba0 + 0xe8) = (int)((ulonglong)lVar8 >> 0x20);
        uVar5 = *(uint *)((int)DAT_00796ba0 + 0xe4) - *(uint *)((int)DAT_00796ba0 + 0xdc);
        uVar6 = (uint)(*(uint *)((int)DAT_00796ba0 + 0xe4) < *(uint *)((int)DAT_00796ba0 + 0xdc));
        uVar2 = *(int *)((int)DAT_00796ba0 + 0xe8) - *(int *)((int)DAT_00796ba0 + 0xe0);
        *(byte *)((int)DAT_00796ba0 + 0xb1) = *(byte *)((int)DAT_00796ba0 + 0xb1) & 0xfb;
        if ((uVar2 != uVar6) || (1000 < uVar5)) {
          *(byte *)((int)DAT_00796ba0 + 0xb1) = *(byte *)((int)DAT_00796ba0 + 0xb1) | 4;
        }
        if (((param_1 != 0) || (uVar2 != uVar6)) || (1 < uVar5)) {
          FUN_006ab7a6(DAT_00796c74);
          iVar4 = *(int *)((int)DAT_00796c74 + 4);
          iVar7 = 1;
          if (iVar4 != 0) {
            FUN_006a8728(DAT_00796ba0,iVar4);
          }
          pvVar1 = *(void **)((int)DAT_00796ba0 + 0x118);
          if (pvVar1 != (void *)0x0) {
            if (*(int *)((int)pvVar1 + 0x10) == 0) {
              FUN_006a8728(DAT_00796ba0,*(int *)((int)pvVar1 + 4));
              *(undefined4 *)((int)DAT_00796ba0 + 0x118) = 0;
              iVar7 = 0;
              *(uint *)((int)DAT_00796ba0 + 0x10) = -(uint)(DAT_00796bd4 != 0) & 0xd;
            }
            else {
              iVar7 = FUN_006ac2b3(pvVar1);
            }
          }
          if ((*(int *)((int)DAT_00796ba0 + 0xd0) != 0) || (*(int *)((int)DAT_00796ba0 + 0xcc) != 0)
             ) {
            lVar8 = FUN_006ac6ff((int)DAT_00796ba0 + 0x78);
            uVar6 = ((int)((ulonglong)lVar8 >> 0x20) - *(int *)((int)DAT_00796ba0 + 0xd8)) -
                    (uint)((uint)lVar8 < *(uint *)((int)DAT_00796ba0 + 0xd4));
            if (((*(uint *)((int)DAT_00796ba0 + 0xd0) <= uVar6) &&
                ((*(uint *)((int)DAT_00796ba0 + 0xd0) < uVar6 ||
                 (*(uint *)((int)DAT_00796ba0 + 0xcc) <
                  (uint)lVar8 - *(uint *)((int)DAT_00796ba0 + 0xd4))))) &&
               (*(int *)((int)DAT_00796ba0 + 0x10) != 4)) {
              FUN_006a8bf5();
              lVar8 = FUN_006ac6ff((int)DAT_00796ba0 + 0x78);
              *(int *)((int)DAT_00796ba0 + 0xd4) = (int)lVar8;
              *(int *)((int)DAT_00796ba0 + 0xd8) = (int)((ulonglong)lVar8 >> 0x20);
            }
          }
          pvVar1 = DAT_00796ba0;
          *(undefined4 *)((int)DAT_00796ba0 + 0xdc) = *(undefined4 *)((int)DAT_00796ba0 + 0xe4);
          *(undefined4 *)((int)DAT_00796ba0 + 0xe0) = *(undefined4 *)((int)pvVar1 + 0xe8);
          *(undefined4 *)((int)DAT_00796ba0 + 0xe4) = 0;
          *(undefined4 *)((int)DAT_00796ba0 + 0xe8) = 0;
          FUN_006abe55((int)DAT_00796ba0 + 0x48);
          if ((iVar4 == 0) && (iVar7 != 0)) {
            return 1;
          }
          return 0;
        }
      }
      else if (DAT_00796ba0 == (void *)0x0) {
        return 0;
      }
    }
    FUN_006abe55((int)DAT_00796ba0 + 0x48);
  }
  return 0;
}

