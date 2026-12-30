// FUN_004293fa at 004293fa

/* WARNING: Removing unreachable block (ram,0x00429477) */
/* WARNING: Removing unreachable block (ram,0x004294ae) */
/* WARNING: Removing unreachable block (ram,0x004294bd) */
/* WARNING: Removing unreachable block (ram,0x004294c0) */
/* WARNING: Removing unreachable block (ram,0x004294d2) */
/* WARNING: Removing unreachable block (ram,0x004294dd) */
/* WARNING: Removing unreachable block (ram,0x004294e6) */
/* WARNING: Removing unreachable block (ram,0x004294ee) */
/* WARNING: Removing unreachable block (ram,0x00429540) */
/* WARNING: Removing unreachable block (ram,0x00429549) */
/* WARNING: Removing unreachable block (ram,0x00429552) */
/* WARNING: Removing unreachable block (ram,0x004295aa) */
/* WARNING: Removing unreachable block (ram,0x00429570) */
/* WARNING: Removing unreachable block (ram,0x00429578) */
/* WARNING: Removing unreachable block (ram,0x0042957e) */
/* WARNING: Removing unreachable block (ram,0x004295ba) */
/* WARNING: Removing unreachable block (ram,0x00429587) */
/* WARNING: Removing unreachable block (ram,0x0042950a) */
/* WARNING: Removing unreachable block (ram,0x00429516) */
/* WARNING: Removing unreachable block (ram,0x00429511) */
/* WARNING: Removing unreachable block (ram,0x0042959a) */

undefined4 FUN_004293fa(float param_1,float param_2)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  uint uVar3;
  
  FUN_0042a6cb(&param_1);
  iVar2 = *in_EAX;
  uVar3 = 0;
  if (in_EAX[1] - iVar2 >> 2 != 0) {
    do {
      piVar1 = (int *)(iVar2 + uVar3 * 4);
      if (*(float *)(*piVar1 + 0x114) == param_2) {
        FUN_0042a6cb(piVar1);
      }
      iVar2 = *in_EAX;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(in_EAX[1] - iVar2 >> 2));
  }
  param_2 = 0.0;
  param_1 = 0.0;
  FUN_0040d723();
  return uRamfffffff4;
}

