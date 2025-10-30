# Use Alpine as base image for compilation
FROM alpine:latest as builder

# Install build dependencies
RUN apk add --no-cache gcc musl-dev

# Set working directory
WORKDIR /app

# Copy source code
COPY main.c .

# Compile the application
RUN gcc -o helloworld main.c

# Use a minimal runtime image
FROM alpine:latest

# Set working directory
WORKDIR /app

# Copy the compiled binary from builder stage
COPY --from=builder /app/helloworld .

# Run the application
CMD ["./helloworld"]