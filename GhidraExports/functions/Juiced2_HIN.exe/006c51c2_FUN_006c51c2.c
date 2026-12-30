// FUN_006c51c2 at 006c51c2

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 * FUN_006c51c2(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar6 = (undefined4 *)0x0;
  __lock(1);
  iVar5 = 0;
  do {
    puVar7 = puVar6;
    if (DAT_007e1520 <= iVar5) {
LAB_006c52b8:
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[3] = puVar7[3] & 0x8000;
        puVar7[1] = 0;
        puVar7[2] = 0;
        *puVar7 = 0;
        puVar7[7] = 0;
        puVar7[4] = 0xffffffff;
      }
      FUN_006c52e9();
      return puVar7;
    }
    piVar1 = (int *)(DAT_007e0510 + iVar5 * 4);
    if (*piVar1 == 0) {
      iVar5 = iVar5 * 4;
      pvVar4 = __malloc_crt(0x38);
      *(void **)(iVar5 + DAT_007e0510) = pvVar4;
      if (*(int *)(DAT_007e0510 + iVar5) != 0) {
        iVar3 = ___crtInitCritSecAndSpinCount(*(int *)(DAT_007e0510 + iVar5) + 0x20,4000);
        if (iVar3 == 0) {
          _free(*(void **)(iVar5 + DAT_007e0510));
          *(undefined4 *)(iVar5 + DAT_007e0510) = 0;
        }
        else {
          EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(iVar5 + DAT_007e0510) + 0x20));
          puVar7 = *(undefined4 **)(iVar5 + DAT_007e0510);
        }
      }
      goto LAB_006c52b8;
    }
    uVar2 = *(uint *)(*piVar1 + 0xc);
    if (((uVar2 & 0x83) == 0) && (-1 < (short)uVar2)) {
      if ((iVar5 - 3U < 0x11) && (iVar3 = __mtinitlocknum(iVar5 + 0x10), iVar3 == 0))
      goto LAB_006c52b8;
      FUN_006beadf(iVar5,*(int *)(DAT_007e0510 + iVar5 * 4));
      puVar7 = *(undefined4 **)(DAT_007e0510 + iVar5 * 4);
      if ((*(byte *)(puVar7 + 3) & 0x83) == 0) goto LAB_006c52b8;
      FUN_006beb43(iVar5,(int)puVar7);
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

