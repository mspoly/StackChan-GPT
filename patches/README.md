# xiaozhi-esp32 补丁

本目录存放对嵌套的 xiaozhi-esp32（上游 https://github.com/78/xiaozhi-esp32）的本地改动，
以 patch 形式随本 fork 一起保存，不单独 fork 上游。

## xiaozhi-esp32-muse.patch

基于 xiaozhi-esp32 提交 `49b4380b`，18 个文件，+471/−194。内容包括：

- 长按屏幕约 0.6 秒开始录音、录音时点一下发送、长按约 1 秒取消
- 静默判停 3 秒、单句最长 60 秒
- HTTP 回复等待时限 120 秒
- `[goodbye]`：回复播放完后进入待机（等唤醒词/长按），不再继续聆听
- 开机待机：开机不再自动进入聆听，唤醒词或长按才开始听
- 配套的音频服务、板级驱动与协议层调整（CoreS3）

## 应用方法

在 firmware/xiaozhi-esp32 目录下：

```bash
git apply ../../patches/xiaozhi-esp32-muse.patch
```

若上游已更新导致冲突，用 `git apply --3way` 或手动合并。
